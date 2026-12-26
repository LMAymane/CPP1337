#include "Span.hpp"

int main()
{
	std::vector<int>_numbers;
	Span sp = Span(10);
	
	_numbers.push_back(1);
	_numbers.push_back(2);
	_numbers.push_back(3);
	_numbers.push_back(4);
	sp.addNumber(6);
	sp.addNumber(5);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	sp.addMultiple(_numbers.begin(), _numbers.end());
	
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	
	return 0;
}