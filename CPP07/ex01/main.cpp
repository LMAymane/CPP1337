#include "iter.hpp"

void incArr(int& element)
{
	element++;
}
int main(){
	int arr[] = {1, 3, 3, 7};
	iter(arr, 4, incArr);
	iter(arr, 4, print<int>);

	std::string names[] = {"Hello", "World"};
	iter(names, 2, print<std::string>);

}