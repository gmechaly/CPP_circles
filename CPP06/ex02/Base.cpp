#include "Base.hpp"

Base::~Base() {}

A::A() : Base() {
	std::cout << "A constructor called" << std::endl;
}

A::~A() {
	std::cout << "A destructor called" << std::endl;
}

B::B() : Base() {
	std::cout << "B constructor called" << std::endl;
}

B::~B() {
	std::cout << "B destructor called" << std::endl;
}

C::C() : Base() {
	std::cout << "C constructor called" << std::endl;
}

C::~C() {
	std::cout << "C destructor called" << std::endl;
}

Base	*Base::generate() {
	int	i = std::rand() % 3;
	if (i == 0)
		return (new A());
	else if (i == 1)
		return (new B());
	else
		return (new C());
}

void	Base::identify(Base *ptr) {
	if (dynamic_cast<A*>(ptr)) // tests the type
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(ptr))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(ptr))
		std::cout << "C" << std::endl;
	else
		std::cout << "Unknown type" << std::endl;
}

void	Base::identify(Base &ref) {
	if (dynamic_cast<A*>(&ref)) {
		std::cout << "A" << std::endl;
		return ;
	}
	else if (dynamic_cast<B*>(&ref)) {
		std::cout << "B" << std::endl;
		return ;
	}
	else if (dynamic_cast<C*>(&ref)) {
		std::cout << "C" << std::endl;
		return ;
	}
	std::cout << "Unknown type" << std::endl;
}