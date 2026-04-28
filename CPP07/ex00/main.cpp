#include "whatever.hpp"

int	main(void) {
	int	a = 42;
	int b = 3;
	// float	a = 3.14;
	// float	b = 95.95;
	// std::string	a = "chaine1";
	// std::string	b = "chaine2"; // uncomment to test different types

	std::cout << "a = " << a << " | b = " << b << std::endl;
	std::cout << std::endl << std::endl;

	std::cout << "=== SWAP ===" << std::endl;
	std::cout << "a = " << a << " | b = " << b << std::endl;
	std::cout << "swap(a, b);" << std::endl;
	swap(a, b);
	std::cout << "a = " << a << " | b = " << b << std::endl << std::endl;

	std::cout << "=== MIN ===" << std::endl;
	std::cout << min(a, b) << std::endl;
	min(a, b);
	std::cout << "a = " << a << " | b = " << b << std::endl << std::endl;
	
	std::cout << "=== MAX ===" << std::endl;
	std::cout << max(a, b) << std::endl;
	max(a, b);
	std::cout << "a = " << a << " | b = " << b << std::endl;

	return (0);
}

/*	SUBJECT FROM MAIN	*/
// int	main(void) {
// 	int	a = 2;
// 	int	b = 3;

// 	::swap(a, b);
// 	std::cout << "a = " << a << ", b = " << b << std::endl;
// 	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
// 	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;

// 	std::string	c = "chaine1";
// 	std::string	d = "chaine2";

// 	::swap(c, d);
// 	std::cout << "c = " << c << ", d = " << d << std::endl;
// 	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
// 	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;

// 	return 0;
// }