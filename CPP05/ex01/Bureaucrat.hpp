/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:11:11 by gmechaly          #+#    #+#             */
/*   Updated: 2026/02/23 16:45:13 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_H
# define BUREAUCRAT_H

# include <string>
# include <iostream>
# include <stdexcept>

class Form;

class Bureaucrat {
	public:
		Bureaucrat(void);
		Bureaucrat(std::string init_name, int init_grade);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat &operator=(const Bureaucrat &rhs);
		virtual ~Bureaucrat(void);

		Bureaucrat	&operator++(void);
		Bureaucrat	&operator--(void);

		const std::string	getName(void) const;
		int		getGrade(void) const;

		void	signForm(Form &f1);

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
		int		_grade;
};

std::ostream	&operator<<(std::ostream &out, const Bureaucrat &bct);

#endif