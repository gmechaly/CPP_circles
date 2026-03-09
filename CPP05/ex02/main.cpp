/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:16:17 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 19:06:43 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <ctime>

int	main(void)
{
	srand(time(0));
	try {
		Bureaucrat	highBct("HIGH", 1);
		Bureaucrat	midBct("MID", 50);
		Bureaucrat	lowBct("LOW", 150);

		std::cout << std::endl << "=== TEST ShrubberyCreationForm ===" << std::endl;
		ShrubberyCreationForm	scf("HOME");
		try {
			highBct.signForm(scf);
			highBct.executeForm(scf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			midBct.signForm(scf);
			midBct.executeForm(scf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			lowBct.signForm(scf);
			lowBct.executeForm(scf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}

		std::cout << std::endl << "=== TEST RobotomyRequestForm ===" << std::endl;
		RobotomyRequestForm	rrf("PETER");
		try {
			highBct.signForm(rrf);
			highBct.executeForm(rrf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			midBct.signForm(rrf);
			midBct.executeForm(rrf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			lowBct.signForm(rrf);
			lowBct.executeForm(rrf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}

		std::cout << std::endl << "=== TEST PresidentialPardonForm ===" << std::endl;
		PresidentialPardonForm	ppf("RETEP");
		try {
			highBct.signForm(ppf);
			highBct.executeForm(ppf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			midBct.signForm(ppf);
			midBct.executeForm(ppf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
		try {
			lowBct.signForm(ppf);
			lowBct.executeForm(ppf);
		}
		catch (const std::exception &e) {
			std::cerr << e.what() << std::endl;
		}
	}
	catch(const std::exception& e) {
		std::cerr << "Unexpected error" << e.what() << std::endl;
	}
	return (0);
}