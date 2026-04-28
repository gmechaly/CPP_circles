#include "MutantStack.hpp"
#include <list>
#include <iostream>

int	main() {
	{
		std::cout << "\n===SUBJECT TEST WITH MutantStack===" << std::endl;
		MutantStack<int>	mstack;

		mstack.push(5);
		mstack.push(17);

		std::cout << "Top element is " << mstack.top() << std::endl;

		mstack.pop();

		std::cout << "Size after pop() is " << mstack.size() << std::endl;

		mstack.push(3);
		mstack.push(5);
		mstack.push(737);
		//[...]
		mstack.push(0);

		std::cout << std::endl << "mstack content : " << std::endl;
		MutantStack<int>::iterator	it = mstack.begin();
		MutantStack<int>::iterator	ite = mstack.end();

		++it;
		--it;
		while (it != ite) {
			std::cout << *it << std::endl;
			++it;
		}
		std::stack<int>	s(mstack);
	}
	{
		std::cout << "\n===SUBJECT TEST WITH std::list=== (output should be the same)" << std::endl;
		std::list<int>	mstack;

		mstack.push_back(5);
		mstack.push_back(17);

		std::cout << "Back is " << mstack.back() << std::endl;

		mstack.pop_back();

		std::cout << "Size after pop() is " << mstack.size() << std::endl;

		mstack.push_back(3);
		mstack.push_back(5);
		mstack.push_back(737);
		//[...]
		mstack.push_back(0);

		std::cout << std::endl << "list content : " << std::endl;	
		std::list<int>::iterator	it = mstack.begin();
		std::list<int>::iterator	ite = mstack.end();

		++it;
		--it;
		while (it != ite) {
			std::cout << *it << std::endl;
			++it;
		}
		std::stack<int, std::list<int> >	s(mstack);
	}
}