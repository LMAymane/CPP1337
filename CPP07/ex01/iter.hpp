#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename T>
void print(T a){
	std::cout << a << std::endl;
}

template<typename T, typename F>
void iter(T* arr, size_t size, F fun)
{
	for (size_t i = 0; i < size; i++)
		fun(arr[i]);
}

#endif