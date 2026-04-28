#ifndef EASYFIND_H
#define EASYFIND_H

#include <iostream>
#include <exception>
#include <algorithm>
#include <iterator>
#include <vector>
#include <list>

template <typename T>
typename T::iterator	easyfind(T &var, int val) {
	typename T::iterator	it;
	
	it = std::find(var.begin(), var.end(), val);
	if (it == var.end())
		throw std::runtime_error("Value not found.");
	return it;
}

#endif