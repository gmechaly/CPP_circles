#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>
#include <string>
#include <stdexcept>

template <typename T>
class Array {
	private:
		T*		_array;
		size_t	_arlen;
	public:
		Array();
		Array(unsigned int n);
		Array(const Array &other);
		Array	&operator=(const Array &rhs);
		~Array();

		unsigned int	size() const;

		T	&operator[](unsigned int index) const;
};

#include "Array.tpp"

#endif