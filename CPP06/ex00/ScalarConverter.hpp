#ifndef SCALAR_H
# define SCALAR_H

#include <iostream>
#include <cctype>
#include <limits>
#include <iomanip>
#include <cmath>
#include <cstdlib>

class ScalarConverter {
	private :
		ScalarConverter();
		ScalarConverter(const ScalarConverter &src);
		ScalarConverter	&operator=(const ScalarConverter &rhs);
		~ScalarConverter();

		enum Type {
			CHAR,
			INT,
			FLOAT,
			DOUBLE,
			PSEUDO,
			INVALID
		};

		static Type	checkType(const std::string& input);

		static bool	isChar(const std::string& input);
		static bool	isInt(const std::string& input);
		static bool	isFloat(const std::string& input);
		static bool	isDouble(const std::string& input);
		static bool	isPseudoLiteral(const std::string& input);
		static void	handleSpecialCase(const std::string& input);

		static void	printChar(char charValue);
		static void	printInt(int intValue);
		static void	printFloat(float floatValue);
		static void	printDouble(double doubleValue);

		static void	printConversionChar(char c);
		static void	printConversionInt(int i);
		static void	printConversionFloat(float f);
		static void	printConversionDouble(double d);

	public :
		static void	convert(const std::string &input);
};

#endif