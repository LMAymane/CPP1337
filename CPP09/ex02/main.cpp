#include "PmergeMe.hpp"

int main(int ac, char** av)
{
    if (ac == 1)
    {
        std::cout << "Error" << std::endl;
        return 1;
    }

    PmergeMe obj;

    try{
        obj.fillVect(ac, av);
    }
    catch (std::exception& e){
        std::cout << e.what() << std::endl;
    }
}