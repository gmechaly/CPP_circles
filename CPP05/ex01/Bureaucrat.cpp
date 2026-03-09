/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:10:50 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/06 21:46:14 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

Bureaucrat::Bureaucrat(void) : _name("Default"), _grade(150) {
	std::cout << "Bureaucrat default constructor called" << std::endl;
	return ;
}

Bureaucrat::Bureaucrat(const std::string init_name, int init_grade) : _name(init_name) {
	if (init_grade > 150)
		throw GradeTooLowException();
	else if (init_grade < 1)
		throw GradeTooHighException();
	this->_grade = init_grade;
	std::cout << "Bureaucrat parametric constructor called for " << _name << " with grade " << _grade << std::endl;
	return ;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other.getName()), _grade(other.getGrade()) {
	std::cout << "Bureaucrat copy constructor called" << std::endl;
	return ;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &rhs) {
	if (this != &rhs) {
		// this->_name = rhs.getName(); name is const !!
		this->_grade = rhs.getGrade();
	}
	std::cout << "Bureaucrat assignation constructor called" << std::endl;
	return (*this);
}

Bureaucrat::~Bureaucrat(void) {
	std::cout << "Bureaucrat destructor called for " << _name << std::endl;
	return ;
}

Bureaucrat	&Bureaucrat::operator++(void) {
	if (this->_grade - 1 < 1)
		throw GradeTooHighException();
	this->_grade--;
	return (*this);
}

Bureaucrat	&Bureaucrat::operator--(void) {
	if (this->_grade + 1 > 150)
		throw GradeTooLowException();
	this->_grade++;
	return (*this);
}

const std::string	Bureaucrat::getName(void) const {
	return(this->_name);
}

int	Bureaucrat::getGrade(void) const {
	return(this->_grade);
}

void	Bureaucrat::signForm(Form &f1) {
	try {
		f1.beSigned(*this);
		std::cout << _name << " signed " << f1.getName() << std::endl;
	}
	catch(const std::exception &e) {
		std::cout << _name << " couldn't sign " << f1.getName() << " because " << e.what() << std::endl;
	}
}

const char	*Bureaucrat::GradeTooHighException::what() const throw() { return("Grade is too high !"); }
const char	*Bureaucrat::GradeTooLowException::what() const throw() { return("Grade is too low !"); }

std::ostream	&operator<<(std::ostream &out, const Bureaucrat &bct) {
	out << bct.getName() << ", bureaucrat grade " << bct.getGrade();
	return (out);
}
