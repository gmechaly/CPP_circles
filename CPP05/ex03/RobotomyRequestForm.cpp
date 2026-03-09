/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:57:13 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 18:33:51 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) : AForm(), _target("DEFAULT") {
	std::cout << "RobotomyRequestForm default constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm &other) : AForm(other), _target(other._target) {
	std::cout << "RobotomyRequestForm copy constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45), _target(target) {
	std::cout << "RobotomyRequestForm with target [" << target << "] parametric constructor called" << std::endl;
}

RobotomyRequestForm	&RobotomyRequestForm::operator=(RobotomyRequestForm &rhs) {
	if (this != &rhs)
		this->_target = rhs._target;
	std::cout << "RobotomyRequestForm [" << _target << "] assignation constructor called" << std::endl;
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm(void) {
	std::cout << "RobotomyRequestForm destructor called" << std::endl;
}

void	RobotomyRequestForm::execute(const Bureaucrat &bct) {
	(void)bct;
	int	i;

	i = rand() % 2;
	if (i == 1)
		std::cout << "RobotomyRequestForm " << _target << " has been robotomized successfully" << std::endl;
	else
		std::cout << "RobotomyRequestForm " << _target << "'s robotomization has failed'" << std::endl;
}