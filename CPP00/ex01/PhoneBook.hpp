/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 19:27:27 by gmechaly          #+#    #+#             */
/*   Updated: 2025/09/17 18:35:37 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <string>
# include <iomanip>
# include <sstream>
# include "Contact.hpp"

class PhoneBook{
	public:
		PhoneBook();
		~PhoneBook();

		void		add_new_contact(Contact new_contact);
		void		displayContacts(void) const;
		void		displayOneContact(int i) const;
		void		searchContact(void);
		std::string	truncName(const std::string& str) const;

	private:
		Contact	_array[8];
		int		_i;
};

#endif