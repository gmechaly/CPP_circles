/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:22:39 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/06 21:43:20 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

/*
class Form
{
	public:
		Form(void);
		Form(const std::string nameForm, const int s_grade, const int e_grade);
		Form(const Form &other);
		Form &operator=(const Form &rhs);
		virtual ~Form(void);

		const std::string	getName(void) const;
		bool				getSign(void) const;
		const int			getSignGrade(void) const;
		const int			getExecGrade(void) const;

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
};*/

Form::Form(void) : _name("Default form"), _sign(false), _signGrade(75), _execGrade(75) {
	std::cout << "Form default constructor called" << std::endl;
	return ;
}

Form::Form(const std::string nameForm, const int s_grade, const int e_grade) : _name(nameForm), _sign(false), _signGrade(s_grade), _execGrade(e_grade){
	if (s_grade > 150 || e_grade > 150)
		throw GradeTooLowException();
	else if (s_grade < 1 || e_grade < 1)
		throw GradeTooHighException();
	std::cout << "Form parameric constructor called for " << _name << " with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return ;
}

Form::Form(const Form &other) : _name(other.getName()), _sign(other.getSign()), _signGrade(other.getSignGrade()), _execGrade(other.getExecGrade()) {
	std::cout << "Form copy constructor called for " << _name << "with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return ;
}
 /* _name, _execGrade and _signGrade are const so they cannot be reassigned */
Form &Form::operator=(const Form &rhs) {
	if (this != &rhs)
		_sign = rhs.getSign();
	std::cout << "Form assignation constructor called for " << _name << "with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return (*this);
}

Form::~Form(void) {
	std::cout << "Form destructor called for " << _name << std::endl;
	return ;
}

std::string	Form::getName(void) const {
	return (this->_name);
}
bool	Form::getSign(void) const {
	return (this->_sign);
}

int	Form::getSignGrade(void) const {
	return (this->_signGrade);
}

int	Form::getExecGrade(void) const {
	return (this->_execGrade);
}

void	Form::beSigned(Bureaucrat &bct) {
	if (bct.getGrade() <= this->_signGrade)
		this->_sign = true;
	else
		throw GradeTooLowException();
	return ;
}

const char	*Form::GradeTooHighException::what() const throw() { return("Grade is too high !"); }
const char	*Form::GradeTooLowException::what() const throw() { return("Grade is too low !"); }

std::ostream	&operator<<(std::ostream &out, const Form &f1) {
	out << f1.getName() << ", Form signGrade " << f1.getSignGrade() << ", execGrade " << f1.getExecGrade();
	if (f1.getSign())
		out << ", sign : SIGNED" << std::endl;
	else
		out << ", sign : NOT SIGNED" << std::endl;
	return (out);
}
