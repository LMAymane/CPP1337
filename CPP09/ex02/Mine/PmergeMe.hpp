#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <iostream>
#include <sstream>
#include <utility>
#include <algorithm>

class PmergeMe
{
    private:
        std::vector<int>_digits;
        std::vector< std::pair<int, int> > _vectorPairs;
        std::vector<int> _mainChain;
        std::vector<int> _pendingChain;
        int _leftOver;
        bool _hasLeftOver;
    public:
        PmergeMe();
        PmergeMe(const PmergeMe& obj);
        PmergeMe& operator=(const PmergeMe& obj);
        ~PmergeMe();
        std::vector<int> startAlgo(char **elements);
        void fillVect(int ac, char** av);
        void createChains();
        void printChains();
};

#endif