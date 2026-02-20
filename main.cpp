#include <iostream>
#include <string>
#include <ctime>

int main()
{
    std::srand(std::time(NULL));
	int randomNumber = std::rand() % 2;
    std::cout << randomNumber << std::endl;
}
