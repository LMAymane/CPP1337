#include "Span.hpp"

Span::Span() : N(0){}

Span::~Span(){}

Span::Span(unsigned int val) : N(val) {}

Span::Span(const Span& obj) : N(obj.N), _digits(obj._digits) {}

Span &Span::operator=(const Span& obj){
	if (this != &obj)
	{
		N = obj.N;
		_digits = obj._digits;
	}
	return *this;
}

void Span::addNumber(int toAdd)
{
	if (_digits.size() + 1 > N)
		throw(std::runtime_error("No Space left for the new element"));
	_digits.push_back(toAdd);
}

unsigned int Span::longestSpan(){
	if (_digits.size() < 2)
		throw (std::runtime_error("Not Enough element"));
	unsigned int longestSpan = 0;
	longestSpan = *std::max_element(_digits.begin(), _digits.end()) - 
					*std::min_element(_digits.begin(), _digits.end());
	return longestSpan;
}

unsigned int Span::shortestSpan(){
	if (_digits.size() < 2)
		throw (std::runtime_error("Not Enough element"));

	std::vector<int>sortedVect = _digits;
	std::sort(sortedVect.begin(), sortedVect.end());

	unsigned int x = 0;
	unsigned int shortestSpan = 2147483647;
	for (size_t i = 1; i < sortedVect.size(); i++)
	{
		x = sortedVect[i] - sortedVect[i - 1];
		if (x < shortestSpan)
			shortestSpan = x;
	}
	return shortestSpan;
}

void Span::addMultiple(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
	if (_digits.size() + std::distance(begin, end) > N)
		throw (std::runtime_error("No Space left for the new element"));
	_digits.insert(_digits.end(), begin, end);
}
