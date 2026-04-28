#include "easyfind.hpp"

int	main() {
	try {
		std::vector<int>			vct;
		std::vector<int>::iterator	it;

		std::cout << "===TEST WITH VECTOR===" << std::endl;
		for (int i = 0; i < 50; i++)
			vct.push_back(i);
		it = easyfind(vct, 21);
		std::cout << "Value found : " << *it << std::endl << std::endl;

		std::list<int>				lst;
		std::list<int>::iterator	lst_it;

		std::cout << "===TEST WITH LIST===" << std::endl;
		for (int i = 0; i < 50; i++)
			lst.push_back(i);
		lst_it = easyfind(lst, 42);
		std::cout << "Value found : " << *lst_it << std::endl << std::endl;

		std::list<int>	lst2;

		std::cout << "===WRONG NUMBER TEST===" << std::endl;
		for (int i = 0; i < 50; i++)
			lst2.push_back(i);
		lst_it = easyfind(lst2, -42);
		std::cout << "NEVER EXECUTED" << std::endl;
	}
	catch(const std::exception &e) {
		std::cerr << e.what() << std::endl;
	}
	return 0;
}