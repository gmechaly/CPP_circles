#include "Array.hpp"

int	main() {
	std::cout << "=== TEST INT ARRAY ===" << std::endl;

	Array<int> intArray(5);

	std::cout << "Original intArray --> ";
	for (size_t i = 0; i < intArray.size(); i++)
		std::cout << intArray[i] << "; ";

	std::cout << std::endl << "Modified intArray --> ";
	for (size_t i = 0; i < intArray.size(); i++) {
		intArray[i] = i * 7;
		std::cout << intArray[i] << "; ";
	}
	std::cout << std::endl << std::endl;


	std::cout << "=== TEST STRING ARRAY ===" << std::endl;

	Array<std::string> strArray(5);

	strArray[0] = "oh hello there !";
	strArray[1] = "ca dit quoi l'ancien ?";
	strArray[2] = "With great power comes great responsibility";
	strArray[3] = "Une souris verte qui courait dans l'herbe";
	strArray[4] = "Ahh ****, here we go again...";

	std::cout << "Original strArray :" << std::endl;
	for (size_t i = 0; i < strArray.size(); i++)
		std::cout << "strArray[" << i << "] = "<< strArray[i] << std::endl;

	std::cout << std::endl << std::endl << "Modified strArray :" << std::endl;
	for (size_t i = 0; i < strArray.size(); i++) {
		strArray[i] = "The truth is... I am Iron Man";
		std::cout << "strArray[" << i << "] = "<< strArray[i] << std::endl;
	}

	return (0);
}