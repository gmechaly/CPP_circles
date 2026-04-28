#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &src) {(void)src;}
ScalarConverter	&ScalarConverter::operator=(const ScalarConverter &rhs) {(void)rhs;return *this;}
ScalarConverter::~ScalarConverter() {}

bool	ScalarConverter::isChar(const std::string& input) {
	return (input.length() == 1 && std::isprint(input[0]) && !std::isdigit(input[0]));
}

bool	ScalarConverter::isInt(const std::string& input) {
	if (input.length() == 1 && !std::isdigit(input[0]))
		return false;
	for (size_t i = 0; i < input.length(); i++) {
		if (i == 0 && (input[i] == '-' || input[i] == '+'))
				continue;
		if (!std::isdigit(input[i]))
			return false;
	}
	return true;
}

bool	ScalarConverter::isFloat(const std::string& input) {
	bool hasDecimal = false;
	bool hasDigits = false;

	size_t i = 0;
	if (input[i] == '+' || input[i] == '-')
		++i;
	while (i < input.length() && std::isdigit(input[i])) {
		hasDigits = true;
		++i;
	}
	if (i < input.length() && input[i] == '.') {
		hasDecimal = true;
		++i;
	while (i < input.length() && std::isdigit(input[i])) {
			hasDigits = true;
			++i;
		}
	}
	if (!hasDigits || !hasDecimal)
		return false;
	return (i == input.length() - 1 && input[i] == 'f');
}

bool	ScalarConverter::isDouble(const std::string& input) {
	bool hasDecimal = false;
	bool hasDigits = false;

	size_t i = 0;
	if (input[i] == '+' || input[i] == '-')
		++i;
	while (i < input.length() && std::isdigit(input[i])) {
		hasDigits = true;
		++i;
	}
	if (i < input.length() && input[i] == '.') {
		hasDecimal = true;
		++i;
		while (i < input.length() && std::isdigit(input[i])) {
			hasDigits = true;
			++i;
		}
	}
	return (hasDigits && hasDecimal && i == input.length());
}

bool	ScalarConverter::isPseudoLiteral(const std::string& input) {
	return (input == "nan" || input == "nanf" || input == "+inf" || input == "+inff" || input == "-inf" || input == "-inff");
}

void	ScalarConverter::handleSpecialCase(const std::string& input) {
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;

	if (input == "nanf" || input == "nan") {
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
	else if (input == "+inff" || input == "+inf") {
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
	}
	else if (input == "-inff" || input == "-inf") {
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
	else {
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl; 
	}
}

void	ScalarConverter::printChar(char val) {
	if (isprint(val))
		std::cout << "Char: "<< val << std::endl;
	else
		std::cout << "Char: Non displayable" << std::endl;
}
void	ScalarConverter::printInt(int val) {
	std::cout << "Int: " << val << std::endl;
}

void	ScalarConverter::printFloat(float val) {
	std::cout << "Float: ";
	std::cout << std::fixed << std::setprecision(1) << val << "f" << std::endl; // setprecision sets the number of digits after the ','
}

void	ScalarConverter::printDouble(double val) {
	std::cout << "Double: ";
	std::cout << std::fixed << std::setprecision(1) << val << std::endl;
}

void	ScalarConverter::printConversionChar(char c) {
	printChar(c);
	printInt(static_cast<char>(c)); // only works with compatible types
	printFloat(static_cast<float>(c));
	printDouble(static_cast<double>(c));
}

void	ScalarConverter::printConversionInt(int i) {
	printChar(static_cast<char>(i));
	printInt(i);
	printFloat(static_cast<float>(i));
	printDouble(static_cast<double>(i));
}

void	ScalarConverter::printConversionFloat(float f) {
	printChar(static_cast<char>(f));
	printInt(static_cast<int>(f));
	printFloat(f);
	printDouble(static_cast<double>(f));
}

void	ScalarConverter::printConversionDouble(double d) {
	printChar(static_cast<char>(d));
	printInt(static_cast<int>(d));
	printFloat(static_cast<float>(d));
	printDouble(d);
}

ScalarConverter::Type	ScalarConverter::checkType(const std::string& input) {
	if (isPseudoLiteral(input))
		return PSEUDO;
	else if (isChar(input))
		return CHAR;
	else if (isInt(input))
		return INT;
	else if (isFloat(input))
		return FLOAT;
	else if (isDouble(input))
		return DOUBLE;
	else
		return INVALID;
}

void	ScalarConverter::convert(const std::string& input) {
	Type inputType = checkType(input);

	switch(inputType) {
		case CHAR:
			printConversionChar(static_cast<char>(input[0]));
			break;
		case INT:
			printConversionInt(std::atoi(input.c_str()));
			break;
		case FLOAT:
			printConversionFloat(static_cast<float>(std::atof(input.c_str())));
			break;
		case DOUBLE:
			printConversionDouble(std::atof(input.c_str()));
			break;
		case PSEUDO:
			handleSpecialCase(input);
			break;
		case INVALID:
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
            break;
    }
}