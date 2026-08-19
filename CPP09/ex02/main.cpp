#include "PmergeMe.hpp"
#include <iostream>

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Error: not enough arguments" << std::endl;
        return 1;
    }

    PmergeMe sorter;

    try
    {
        sorter.fillContainers(argc, argv);
        sorter.sortVector();
        sorter.sortDeque();
        sorter.printResults();
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}