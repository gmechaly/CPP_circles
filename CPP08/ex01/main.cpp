#include "Span.hpp"
#include <cstdlib> // std::rand
#include <ctime> // std::time

void	printVct(std::vector<int> vct) {
	std::vector<int>::iterator	it;

	std::cout << "INFO: size = " << vct.size() << std::endl;
	if (vct.size() <= 100) { // For accessibility. Comment line to see big vectors content
		std::cout << "Content: {";
		for (it = vct.begin(); it != vct.end(); it++)
			std::cout << *it << ((it == vct.end() - 1) ? "}" : "; ");
		std::cout << std::endl;
	}
}

std::vector<int>	generate(unsigned int nb) {
	std::vector<int>	vct;

	vct.reserve(nb);
	for (unsigned int i = 0; i < nb; ++i) {
		vct.push_back(std::rand());
	}
	return vct;
}

int	main() {
	std::srand(std::time(NULL));
	try {
		std::cout << "\n=== MAIN FROM SUBJECT ===" << std::endl;
		Span	sp = Span(5);

		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		printVct(sp.getVct());

		std::cout << "shortestSpan() returned " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan() returned " << sp.longestSpan() << std::endl;
	}
	catch(const std::exception &e) { // Not executed
		std::cerr << e.what() << std::endl;
	}
	try {
		std::cout << "\n=== TEST NO SPAN EXCEPTION ===" << std::endl;
		Span	sp = Span(5);
		// sp.addNumber(8); // Uncomment line to test with one number
		// std::cout << sp.longestSpan() << std::endl; // Uncomment line to test longestSpan()
		std::cout << sp.shortestSpan() << std::endl; // Exception thrown
		std::cout << "Call successful !" << std::endl;
	}
	catch(const std::exception &e) {
		std::cerr << e.what() << std::endl;
	}
	try {
		std::cout << "\n=== TEST FULL SPAN EXCEPTION ===" << std::endl;
		Span	sp = Span(1);

		sp.addNumber(8);
		sp.addNumber(2147483647); // Exception thrown
		printVct(sp.getVct()); // Never executed
	}
	catch(const std::exception &e) {
		std::cerr << e.what() << std::endl;
	}
	try {
		std::cout << "\n=== TEST ADD LOT OF NUMBERS ===" << std::endl;
		size_t				size = 100000;
		Span				sp = Span(size);
		std::vector<int>	vct = generate(size);

		sp.addMore(vct.begin(), vct.end());
		printVct(sp.getVct());
		std::cout << "shortestSpan() returned " << sp.shortestSpan() << std::endl;
		std::cout << "longestSpan() returned " << sp.longestSpan() << std::endl;	
	}
	catch(const std::exception &e) { // Never executed
		std::cerr << e.what() << std::endl;
	}
	return 0;
}