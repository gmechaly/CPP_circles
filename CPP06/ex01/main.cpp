#include "Serializer.hpp"

int	main(void) {
	Data	*ptr = new Data;

	ptr->name = "forty-two";
	ptr->i = 42;

	std::cout << "=== ORIGINAL DATA ===" << std::endl;
	std::cout << "Data ptr address : " << ptr << std::endl;
	std::cout << "Data name : " << ptr->name << std::endl;
	std::cout << "Data value : " << ptr->i << std::endl << std::endl;

	uintptr_t	serialized = Serializer::serialize(ptr);

	std::cout << "=== SERIALIZATION ===" << std::endl;
	std::cout << "Data *ptr serialized as an uintptr_t : " << serialized << std::endl << std::endl;

	Data	*deserialized = Serializer::deserialize(serialized);

	std::cout << "=== DESERIALIZATION ===" << std::endl;
	std::cout << "Deserialized ptr address : " << deserialized << std::endl;
	std::cout << "Deserialized name : " << deserialized->name << std::endl;
	std::cout << "Deserialized value : " << deserialized->i << std::endl << std::endl;

	ptr == deserialized ? std::cout << "Success" << std::endl : std::cout << "Failure" << std::endl;
	delete ptr;
	return (0);
}