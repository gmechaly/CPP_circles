/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:16:17 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/05 19:31:32 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
	std::cout << "===== TEST 1 : Valid constructors =====" << std::endl;
	try {
		Bureaucrat b1("Jim", 75);
		std::cout << b1 << std::endl;

		std::cout << "Increment grade..." << std::endl;
		++b1;
		std::cout << b1 << std::endl;

		std::cout << "Decrement grade..." << std::endl;
		--b1;
		std::cout << b1 << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << e.what() << std::endl; // not executed, no exceptions have been thrown
	}

	std::cout << "\n===== TEST 2a : Invalid constructors (too high) =====" << std::endl;
	try {
		Bureaucrat b2("Bob", 0);
		std::cout << b2 << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n===== TEST 2b : Invalid constructors (too low) =====" << std::endl;
	try {
		Bureaucrat b3("Cal", 151);
		std::cout << b3 << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n===== TEST 3a : Too much incrementation =====" << std::endl;
	try {
		Bureaucrat b4("Liz", 1);
		std::cout << b4 << std::endl;
		std::cout << "Increment grade..." << std::endl;
		++b4;
		std::cout << b4 << std::endl; // never executed
	}
	catch (std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n===== TEST 3b : Too much decrementation =====" << std::endl;
	try {
		Bureaucrat b5("Eve", 150);
		std::cout << b5 << std::endl;
		std::cout << "Decrement grade..." << std::endl;
		--b5;
		std::cout << b5 << std::endl; // never executed
	}
	catch (std::exception &e) {
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n===== TEST 4 : Copy and assignation constructors =====" << std::endl;
	try {
		Bureaucrat original("Frank", 50);
		Bureaucrat copy(original);
		Bureaucrat assigned("Temp", 42);

		assigned = original;

		std::cout << "Original : " << original << std::endl;
		std::cout << "Copy : " << copy << std::endl;
		std::cout << "Assigned : " << assigned << std::endl;
	}
	catch (std::exception &e) { // no exception thrown
		std::cerr << e.what() << std::endl;
	}

	std::cout << "========================= END =========================" << std::endl;
	return 0;
}
