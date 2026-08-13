#include "easyfind.hpp"

int main()
{
	std::vector<int> _digits;
	for (int i = 0; i < 20; i++)
		_digits.push_back(i);
	try{
		std::vector<int>::iterator it = easyfind(_digits, 15);
		std::cout << "Found : " << *it << std::endl;
	}
	catch(std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}