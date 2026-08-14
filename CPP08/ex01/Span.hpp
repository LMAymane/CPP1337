#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>

class Span
{
	private:
		unsigned int N;
		std::vector<int>_digits;
	public:
		Span();
		Span(unsigned int val);
		Span(const Span& obj);
		~Span();
		Span& operator=(const Span& obj);
		void addNumber(int toAdd);
		unsigned int shortestSpan();
		unsigned int longestSpan();
		void addMultiple(std::vector<int>::iterator begin, std::vector<int>::iterator end);
};

#endif