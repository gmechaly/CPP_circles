/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 20:22:39 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/07 16:05:34 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(void) : _name("Default aform"), _sign(false), _signGrade(75), _execGrade(75) {
	std::cout << "AForm default constructor called" << std::endl;
	return ;
}

AForm::AForm(const std::string nameAForm, const int s_grade, const int e_grade) : _name(nameAForm), _sign(false), _signGrade(s_grade), _execGrade(e_grade){
	if (s_grade > 150 || e_grade > 150)
		throw GradeTooLowException();
	else if (s_grade < 1 || e_grade < 1)
		throw GradeTooHighException();
	std::cout << "AForm parameric constructor called for " << _name << " with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return ;
}

AForm::AForm(const AForm &other) : _name(other.getName()), _sign(other.getSign()), _signGrade(other.getSignGrade()), _execGrade(other.getExecGrade()) {
	std::cout << "AForm copy constructor called for " << _name << "with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return ;
}

 /* _name, _execGrade and _signGrade are const so they cannot be reassigned */
AForm &AForm::operator=(const AForm &rhs) {
	if (this != &rhs)
		_sign = rhs.getSign();
	std::cout << "AForm assignation constructor called for " << _name << "with signGrade = " << _signGrade << " and execGrade = " << _execGrade << std::endl;
	return (*this);
}

AForm::~AForm(void) {
	std::cout << "AForm destructor called for " << _name << std::endl;
	return ;
}

std::string	AForm::getName(void) const {
	return (this->_name);
}
bool	AForm::getSign(void) const {
	return (this->_sign);
}

int	AForm::getSignGrade(void) const {
	return (this->_signGrade);
}

int	AForm::getExecGrade(void) const {
	return (this->_execGrade);
}

void	AForm::beSigned(Bureaucrat &bct) {
	if (bct.getGrade() <= this->_signGrade)
		this->_sign = true;
	else
		throw GradeTooLowException();
	return ;
}

const char	*AForm::GradeTooHighException::what() const throw() { return("Grade is too high !"); }
const char	*AForm::GradeTooLowException::what() const throw() { return("Grade is too low !"); }
const char	*AForm::FormNotSignedException::what() const throw() { return("Form is not signed !"); }

std::ostream	&operator<<(std::ostream &out, const AForm &f1) {
	out << f1.getName() << ", AForm signGrade " << f1.getSignGrade() << ", execGrade " << f1.getExecGrade();
	if (f1.getSign())
		out << ", sign : SIGNED" << std::endl;
	else
		out << ", sign : NOT SIGNED" << std::endl;
	return (out);
}
