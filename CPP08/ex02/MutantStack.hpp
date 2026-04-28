#ifndef MUTANTSTACK_H
#define MUTANTSTACK_H

#include <iostream>
#include <iterator>
#include <stack>


template <typename T>
class MutantStack : public std::stack<T> {
	public:
		typedef typename std::stack<T>::container_type::iterator		iterator;
		typedef typename std::stack<T>::container_type::const_iterator	const_iterator;

		MutantStack();
		MutantStack(const MutantStack &other);
		MutantStack<T>	&operator=(const MutantStack &rhs);
		~MutantStack();

		iterator		begin() {return (this->c.begin());}
		iterator		end() {return (this->c.end());}
		const_iterator	begin() const {return (this->c.begin());}
		const_iterator	end() const {return (this->c.end());}
};

#include "MutantStack.tpp"

#endif