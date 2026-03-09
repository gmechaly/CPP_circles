/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:16:17 by gmechaly          #+#    #+#             */
/*   Updated: 2026/02/26 18:28:38 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	std::cout << "=== CREATE INTERN ===" << std::endl;
	Intern	bob_in;

	std::cout << "\n=== SHRUBBERY CREATION FORM ===" << std::endl;
	AForm	*shrub = bob_in.makeForm("shrubbery creation", "Target 1");
	std::cout << "Created: " << shrub->getName() << std::endl;
	delete shrub;

	std::cout << "\n=== ROBOTOMY REQUEST FORM ===" << std::endl;
	AForm	*robot = bob_in.makeForm("robotomy request", "Target 2");
	std::cout << "Created: " << robot->getName() << std::endl;
	delete robot;

	std::cout << "\n=== PRESIDENTIAL PARDON FORM ===" << std::endl;
	AForm	*pres = bob_in.makeForm("presidential pardon", "Target 3");
	std::cout << "Created: " << pres->getName() << std::endl;
	delete pres;

	std::cout << "\n=== INVALID NAME ===" << std::endl;
	bob_in.makeForm("I don't exist", "Target 0");
	
	std::cout << "\n=== EMPTY NAME ===" << std::endl;
	bob_in.makeForm("", "Target 00");
	
	return (0);
}