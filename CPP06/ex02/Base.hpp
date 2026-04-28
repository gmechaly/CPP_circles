#ifndef BASE_H
#define BASE_H

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <unistd.h>

class Base {
	public:
		virtual ~Base();

		static Base	*generate();
		static void	identify(Base *ptr);
		static void	identify(Base &ref);
};

class A : public Base {
	public:
		A();
		~A();
};

class B : public Base {
	public:
		B();
		~B();
};

class C : public Base {
	public:
		C();
		~C();
};

#endif