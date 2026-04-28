#include "ScalarConverter.hpp"

int	main(int ac, char **av) {
	if (ac < 2 || av[1][0] == '\0') {
		std::cerr << "ERROR : invalid argument." << std::endl;
		std::cerr << "Usage : ./convert <to_convert_value>" << std::endl;
		return 1;
	}
	ScalarConverter::convert(av[1]);
	return 0;
}