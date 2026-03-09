/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:33:25 by gmechaly          #+#    #+#             */
/*   Updated: 2026/02/23 16:45:02 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_H
# define FORM_H

# include <string>
# include <iostream>
# include <stdexcept>

class Bureaucrat;

class Form {
	public:
		Form(void);
		Form(const std::string nameForm, const int s_grade, const int e_grade);
		Form(const Form &other);
		Form &operator=(const Form &rhs);
		virtual ~Form(void);

		std::string	getName(void) const;
		bool		getSign(void) const;
		int			getSignGrade(void) const;
		int			getExecGrade(void) const;

		void	beSigned(Bureaucrat &bct);

		class GradeTooHighException : public std::exception {
			public:
				virtual const char	*what() const throw();
		};
		class GradeTooLowException : public std::exception {
			public:
				virtual const char	*what() const throw();
		};

	private:
		const std::string	_name;
		bool				_sign;
		const int			_signGrade;
		const int			_execGrade;
};

std::ostream	&operator<<(std::ostream &out, const Form &f1);


#endif