#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
typename T::iterator easyfind(T &val, int c){
	typename T::iterator it;
	it = find(val.begin(), val.end(), c);
	if (it == val.end())
		throw (std::runtime_error("Not found"));
	return it;
}

#endif