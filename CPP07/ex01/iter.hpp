#ifndef ITER_H
#define ITER_H

#include <iostream>
#include <string>

template <typename T>
void	iter(T *array, const int len, void (*func)(T&)) {
	if (len <= 0)
		return;
	for (int i = 0; i < len; ++i)
		func(array[i]);
}

template <typename T>
void	iter(const T *array, const int len, void (*func)(const T&)){
	if (len <= 0)
		return;
	for (int i = 0; i < len; ++i)
		func(array[i]);
}

template <typename T>
void	addOne(T &element) {
	element++;
}

template <typename T>
void	print(const T &element) {
	std::cout << element << " ";
}

#endif