#include "Array.hpp"

/*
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
*/

template <typename T>
Array<T>::Array() : _array(NULL) ,_arlen(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _arlen(n) {
	_array = new T[_arlen]();
}

template <typename T>
Array<T>::Array(const Array<T> &src) : _arlen(src._arlen) {
	_array = new T[_arlen];
	for (size_t i = 0; i < _arlen; i++)
		_array[i] = src._array[i];
}

template <typename T>
Array<T>	&Array<T>::operator=(const Array &rhs) {
	if (this != &rhs) {
		delete[] _array;
		_arlen = rhs._arlen;
		_array = new T[_arlen];
		for (size_t i = 0; i < _arlen; i++)
			_array[i] = rhs._array[i];
	}
	return (*this);
}

template <typename T>
Array<T>::~Array() { delete[] _array; }

template <typename T>
unsigned int	Array<T>::size() const { return (_arlen); }

template <typename T>
T	&Array<T>::operator[](unsigned int index) const {
	if (index >= _arlen)
		throw std::out_of_range("Index out of range");
	return (_array[index]);
}