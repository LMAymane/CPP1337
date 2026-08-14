#include <iostream>
#include <string>
#include <vector>
#include <deque>

int main(){
	std::vector<int> test(4, 1);

	std::cout << *(test.begin() + 2) << std::endl;
	std::cout << test.size() << std::endl;
	std::cout << test.data() << std::endl;

	std::deque<int> _deque;

	_deque.push_back(2);
	_deque.push_front(3);

	std::cout << *_deque.begin() << std::endl;
	std::cout << *_deque.end() << std::endl;
}
