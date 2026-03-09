/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 19:43:51 by gmechaly          #+#    #+#             */
/*   Updated: 2026/02/26 18:27:42 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

/*
class Intern {
	public :
		Intern(void);
		Intern(const Intern &other);
		Intern	&operator=(const Intern &rhs);
		~Intern(void);

		AForm	*makeForm(std::string formName, std::string target);

	private :
		AForm	*createShrub(std::string target);
		AForm	*createRobot(std::string target);
		AForm	*createPres(std::string target);
};
*/

Intern::Intern(void) {
	std::cout << "Intern default constructor called" << std::endl;
}

Intern::Intern(const Intern &other) {
	*this = other;
	std::cout << "Intern copy constructor called" << std::endl;
}

Intern	&Intern::operator=(const Intern &rhs) {
	if (this != &rhs)
		*this = rhs;
	std::cout << "Intern assignation constructor called" << std::endl;
	return (*this);
}

Intern::~Intern(void) {
	std::cout << "Intern destructor called" << std::endl;
}

AForm	*Intern::createShrub(std::string &target) {
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::createRobot(std::string &target) {
	return (new RobotomyRequestForm(target));
}

AForm	*Intern::createPres(std::string &target) {
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeForm(std::string formName, std::string target) {
	AForm	*(Intern::*funcs[3])(std::string&) = {
		&Intern::createShrub,
		&Intern::createRobot,
		&Intern::createPres
	};
	const std::string	forms[3] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};

	AForm	*res;
	for (int i = 0; i < 3; i++) {
		if (forms[i] == formName) {
			std::cout << "Intern creates " << formName << std::endl;
			res = (this->*funcs[i])(target);
			return (res);
		}
	}
	std::cerr << "ERROR : this form name [" << formName << "] does not exist." << std::endl;
	return (NULL);
}