#include "Span.hpp"

/*
class Span {
	private :
		unsigned int		_N;
		std::vector<int>	_vct;

	public :
		Span(unsigned int N);
		Span(const Span &other);
		Span	&operator=(const Span &rhs);
		~Span();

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
*/
Span::Span() : _N(0) {}
Span::Span(unsigned int N) : _N(N) {}

Span::Span(const Span &other) {
	if (this != &other) {
		_N = other._N;
		_vct = other._vct;
	}
}

Span	&Span::operator=(const Span &rhs) {
	if (this != &rhs) {
		_N = rhs._N;
		_vct = rhs._vct;
	}
	return (*this);
}

Span::~Span() {
	_vct.clear();
}

unsigned int 		Span::getN() { return _N; }
std::vector<int>	Span::getVct() { return _vct; }

void	Span::addNumber(int nb) {
	if (_vct.size() >= _N)
		throw FullSpanException();
	_vct.push_back(nb);
	std::cout << nb << " added." << std::endl;
}

void	Span::addMore(std::vector<int>::iterator begin, std::vector<int>::iterator end) {
	if (_vct.size() + std::distance(begin, end) > _N)
		throw FullSpanException();
	_vct.insert(_vct.begin(), begin, end);
}
		
unsigned int	Span::shortestSpan() {
	if (_vct.size() < 2)
		throw NoSpanException();

	std::vector<int>			temp = _vct;
	std::vector<int>::iterator	it;
	int							result = __INT_MAX__;

	std::sort(temp.begin(), temp.end());
	for (it = temp.begin(); it != temp.end() - 1; ++it) {
		std::vector<int>::iterator	next = it + 1;
		if (*next - *it < result)
			result = *next - *it;
	}
	if (result < 0)
		result *= -1;
	return (result);
}

unsigned int	Span::longestSpan() {
	if (_vct.size() < 2)
		throw NoSpanException();

	std::vector<int>	temp = _vct;

	std::sort(temp.begin(), temp.end());
	return (temp.back() - temp.front());
	
}

const char	*Span::NoSpanException::what() const throw() { return ("Vector is too short. No span yet."); }
const char	*Span::FullSpanException::what() const throw() { return ("Vector is full !"); }