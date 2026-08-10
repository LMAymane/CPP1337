#include <iostream>
#include "Array.hpp"

#define MAX_VAL 750
int main(int, char**)
{
    Array<int> _digits(100);
	for (int i = 0; i < 100; i++)
		_digits[i] = 1337;
	try{
		std::cout << _digits[200] << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	try{
		std::cout << _digits[10] << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	_digits[4] = 42;
	try{
		std::cout << _digits[4] << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
}