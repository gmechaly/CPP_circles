/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 16:19:39 by gmechaly          #+#    #+#             */
/*   Updated: 2025/10/22 18:10:33 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

static void	print_status(ClapTrap instance) {
	std::cout << "STATUS FOR " << instance.getName() << " :" << std::endl;
	std::cout << "Hit points : " << instance.getHitPoints() << std::endl;
	std::cout << "Energy points : " << instance.getEnergyPoints() << std::endl;
	std::cout << "Attack damage : " << instance.getAttackDamage() << std::endl;
	return ;
}

int main(void)
{
	std::cout << "\n=== Test 1: Construction ===" << std::endl;
	FragTrap ft("Fraggy");
	std::cout << std::endl;
	print_status(ft);
	std::cout << std::endl;

	std::cout << "\n=== Test 2: Copy & Assignment ===" << std::endl;
	FragTrap ft2(ft);
	std::cout << std::endl;
	print_status(ft2);
	std::cout << std::endl;
	FragTrap ft3;
	ft3 = ft;
	std::cout << std::endl;
	print_status(ft3);
	std::cout << std::endl;

	std::cout << "\n=== Test 3: Actions ===" << std::endl;
	std::cout << "-->FragTrap ft" << std::endl;
	ft.attack("Intruder");
	ft.highFivesGuys();
	ft.takeDamage(30);
	ft.beRepaired(20);
	std::cout << "-->FragTrap ft2" << std::endl;
	ft2.attack("Facist");
	ft.highFivesGuys();
	ft2.takeDamage(99);
	ft2.beRepaired(34);
	std::cout << "-->FragTrap ft3" << std::endl;
	ft3.attack("Thief");
	ft.highFivesGuys();
	ft3.takeDamage(150);
	ft3.beRepaired(70);

	std::cout << "\n=== Test 4: Status ===" << std::endl;
	print_status(ft);
	std::cout << std::endl;
	print_status(ft2);
	std::cout << std::endl;
	print_status(ft3);
	std::cout << std::endl;


	std::cout << "\n=== Test 5: Polymorphism Check ===" << std::endl;
	ClapTrap *ptr = new FragTrap("Polymorph");
	ptr->attack("Evil bot");
	delete ptr;

	std::cout << "\n=== End of program / Destruction ===" << std::endl;
	return 0;
}
