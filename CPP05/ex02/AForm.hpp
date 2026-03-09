/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:33:25 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/07 16:04:46 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AForm_H
# define AForm_H

# include <string>
# include <iostream>
# include <stdexcept>

class Bureaucrat;

class AForm {
	public:
		AForm(void);
		AForm(const std::string nameAForm, const int s_grade, const int e_grade);
		AForm(const AForm &other);
		AForm &operator=(const AForm &rhs);
		virtual ~AForm(void);

		std::string	getName(void) const;
		bool		getSign(void) const;
		int			getSignGrade(void) const;
		int			getExecGrade(void) const;

		void			beSigned(Bureaucrat &bct);
		virtual void	execute(const Bureaucrat &bct) = 0;

		class GradeTooHighException : public std::exception {
			public:
				virtual const char	*what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public:
				virtual const char	*what() const throw();
		};
		class FormNotSignedException : public std::exception {
			public :
				virtual const char	*what() const throw();
		};

	private:
		const std::string	_name;
		bool				_sign;
		const int			_signGrade;
		const int			_execGrade;
};

std::ostream	&operator<<(std::ostream &out, const AForm &f1);


#endif