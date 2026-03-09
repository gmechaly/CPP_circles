/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:08:32 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 18:33:51 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RREQUEST
# define RREQUEST

# include "AForm.hpp"
# include <string>
# include <iostream>
# include <stdexcept>
# include <cstdlib>

class RobotomyRequestForm : public AForm {
	public:
		RobotomyRequestForm(void);
		RobotomyRequestForm(RobotomyRequestForm &other);
		RobotomyRequestForm(std::string target);
		RobotomyRequestForm	&operator=(RobotomyRequestForm &rhs);
		~RobotomyRequestForm(void);

		void	execute(const Bureaucrat &bct);

	private:
		std::string	_target;
};

#endif