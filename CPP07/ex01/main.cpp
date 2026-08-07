#include "iter.hpp"

void incArr(int& element)
{
	element++;
}

void printElement(int& element)
{
	std::cout << element << std::endl;
}

int main(){
	int arr[] = {1, 3, 3, 7};

	::iter(arr, 4, incArr);
	::iter(arr, 4, printElement);
}