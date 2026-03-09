/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmechaly <gmechaly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:11:11 by gmechaly          #+#    #+#             */
/*   Updated: 2026/01/27 21:05:42 by gmechaly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_H
# define BUREAUCRAT_H

# include <string>
# include <iostream>
# include <stdexcept>

class AForm;

class Bureaucrat
{
	public:
		Bureaucrat(void);
		Bureaucrat(std::string init_name, int init_grade);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat &operator=(const Bureaucrat &rhs);
		virtual ~Bureaucrat(void);

		Bureaucrat	&operator++(void);
		Bureaucrat	&operator--(void);

		const std::string	getName(void) const;
		int					getGrade(void) const;

		void	signForm(AForm &f1);
		void	executeForm(AForm &f1) const;

	private:
		const std::string	_name;
		int		_grade;
};

std::ostream	&operator<<(std::ostream &out, const Bureaucrat &bct);

#endif