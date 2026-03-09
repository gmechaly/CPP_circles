/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 18:16:17 by gmechaly          #+#    #+#             */
/*   Updated: 2025/11/06 21:43:39 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
    try {
        std::cout << "==== Create Valid Person A ====" << std::endl;
        Bureaucrat validPerson("BOB", 10);
        Form goodForm("GOOD CONTRACT", 11, 11);//signable , executable
        validPerson.signForm(goodForm);
        std::cout << goodForm << std::endl;


        std::cout << "==== Create Invalid Person B ====" << std::endl;
        Bureaucrat invalidPerson("JIM", 12);
        Form badForm("BAD CONTRACT", 5, 5);//not signable , not executable
        invalidPerson.signForm(badForm);
        std::cout << badForm << std::endl;

    }
    catch(const std::exception& e) {
        std::cerr << e.what() << '\n';
    }
    return (0);
}