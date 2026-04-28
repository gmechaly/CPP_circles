#include "Base.hpp"

int	main(void) {
	std::srand(std::time(0));
	
	Base	*p1 = Base::generate();
	usleep(500000);
	Base	*p2 = Base::generate();
	usleep(500000);
	Base	*p3 = Base::generate();

	std::cout << std::endl << "=== identify(Base *ptr) ===" << std::endl;
	Base::identify(p1);
	Base::identify(p2);
	Base::identify(p3);

	std::cout << std::endl << "=== identify(Base &ref) ===" << std::endl;
	Base::identify(*p1);
	Base::identify(*p2);
	Base::identify(*p3);

	std::cout << std::endl;
	delete p1;
	delete p2;
	delete p3;

	return (0);
}