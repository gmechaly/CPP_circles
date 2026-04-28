#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <string>
#include <exception>
#include <algorithm> // std::sort()
#include <vector>

class Span {
	private :
		unsigned int		_N;
		std::vector<int>	_vct;

	public :
		Span();
		Span(unsigned int N);
		Span(const Span &other);
		Span	&operator=(const Span &rhs);
		~Span();

		unsigned int		getN();
		std::vector<int>	getVct();

		void	addNumber(int nb);
		void	addMore(std::vector<int>::iterator begin, std::vector<int>::iterator end);
		
		unsigned int	shortestSpan();
		unsigned int	longestSpan();

		class NoSpanException : public std::exception {
			public:
				virtual const char *what() const throw();
		};
		class FullSpanException: public std::exception {
			public:
				virtual const char *what() const throw();
		};
};

#endif