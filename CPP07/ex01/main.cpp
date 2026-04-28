#include "iter.hpp"

int	main(void) {
	std::cout << "=== MODIFIABLE ARRAY ===" << std::endl;
	int	array[] = {1, 2, 3, 4, 5};
	std::cout << "array = ";
	iter(array, 5, print<int>);
	std::cout << std::endl;
	iter(array, 5, addOne<int>);
	std::cout << "After addOne : array = ";
	iter(array, 5, print<int>);
	std::cout << std::endl << std::endl;

	std::cout << "=== CONST ARRAY ===" << std::endl;
	const int	const_array[] = {1, 2, 3, 4, 5};
	std::cout << "const_array = ";
	iter(const_array, 5, print<int>);
	std::cout << std::endl;
	// std::cout << "After addOne : array = ";
	// iter(const_array, 5, addOne<int>);
	// std::cout << std::endl << std::endl; // would cause compile error cause array is const

	return 0;	
}