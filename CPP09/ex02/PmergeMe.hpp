#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <deque>
#include <utility>
#include <string>
#include <iostream>
#include <algorithm>
#include <climits>
#include <sys/time.h>
#include <sstream>

class PmergeMe
{
    private:
        std::vector<int> _vecInput;
        std::deque<int>  _dequeInput;
        std::vector<int> _vecSorted;
        std::deque<int>  _dequeSorted;
        double _vecTimeUs;
        double _dequeTimeUs;
    public:
        PmergeMe();
        PmergeMe(const PmergeMe& obj);
        PmergeMe& operator=(const PmergeMe& obj);
        ~PmergeMe();
        void fillContainers(int ac, char** av);
        void sortVector();
        void sortDeque();
        void printResults() const;
};

#endif