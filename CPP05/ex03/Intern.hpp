/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 19:28:18 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 21:03:54 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_H
# define INTERN_H

# include "AForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"

class Intern {
	public :
		Intern(void);
		Intern(const Intern &other);
		Intern	&operator=(const Intern &rhs);
		~Intern(void);

		AForm	*makeForm(std::string formName, std::string target);

	private :
		AForm	*createShrub(std::string &target);
		AForm	*createRobot(std::string &target);
		AForm	*createPres(std::string &target);
};

#endif