/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 17:46:16 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 18:33:51 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

/*class PresidentialPardonForm : public AForm {
	public:
		PresidentialPardonForm(void);
		PresidentialPardonForm(PresidentialPardonForm &other);
		PresidentialPardonForm(std::string target);
		PresidentialPardonForm	&operator=(PresidentialPardonForm &rhs);
		~PresidentialPardonForm(void);

		void	execute(const Bureaucrat &bct) const;

	private:
		std::string	_target;
};*/

PresidentialPardonForm::PresidentialPardonForm(void) : AForm(), _target("DEFAULT") {
	std::cout << "PresidentialPardonForm default constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm &other) : AForm(other), _target(other._target) {
	std::cout << "PresidentialPardonForm copy constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5), _target(target) {
	std::cout << "PresidentialPardonForm with target [" << target << "] parametric constructor called" << std::endl;
}

PresidentialPardonForm	&PresidentialPardonForm::operator=(PresidentialPardonForm &rhs) {
	if (this != &rhs)
		this->_target = rhs._target;
	std::cout << "PresidentialPardonForm [" << _target << "] assignation constructor called" << std::endl;
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm(void) {
	std::cout << "PresidentialPardonForm destructor called" << std::endl;
}

void	PresidentialPardonForm::execute(const Bureaucrat &bct) {
	(void)bct;
	std::cout << "PresidentialPardonForm " << _target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}