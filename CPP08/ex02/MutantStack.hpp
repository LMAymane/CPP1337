#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <iostream>
#include <stack>
#include <algorithm>

template<typename T>
class MutantStack : public std::stack<T>
{
	public:
		typedef typename std::stack<T>::container_type::iterator iterator;

		MutantStack() {}
		MutantStack(const MutantStack& other) : std::stack<T>(other) {}
		~MutantStack() {}
		MutantStack& operator=(const MutantStack& obj){
			std::stack<T>::opearator=(obj);
			return *this;
		}
		iterator begin() {
			return this->c.begin();
		}
		iterator end() {
			return this->c.end();
		}
};

#endif