/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:04:20 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 18:33:51 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PPF
# define PPF

# include "AForm.hpp"
# include <string>
# include <iostream>
# include <stdexcept>

class PresidentialPardonForm : public AForm {
	public:
		PresidentialPardonForm(void);
		PresidentialPardonForm(PresidentialPardonForm &other);
		PresidentialPardonForm(std::string target);
		PresidentialPardonForm	&operator=(PresidentialPardonForm &rhs);
		~PresidentialPardonForm(void);

		void	execute(const Bureaucrat &bct);

	private:
		std::string	_target;
};


#endif