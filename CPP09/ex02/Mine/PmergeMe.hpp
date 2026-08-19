// #ifndef PMERGEME_HPP
// #define PMERGEME_HPP

// #include <vector>
// #include <iostream>
// #include <sstream>
// #include <utility>
// #include <algorithm>

// class PmergeMe
// {
//     private:
//         std::vector<int>_digits;
//         std::vector< std::pair<int, int> > _vectorPairs;
//         std::vector<int> _mainChain;
//         std::vector<int> _pendingChain;
//         int _leftOver;
//         bool _hasLeftOver;
//     public:
//         PmergeMe();
//         PmergeMe(const PmergeMe& obj);
//         PmergeMe& operator=(const PmergeMe& obj);
//         ~PmergeMe();
//         std::vector<int> startAlgo(char **elements);
//         void fillVect(int ac, char** av);
//         void createChains();
//         void printChains();
// };

// #endif



#ifndef PMERGE_ME
#define PMERGE_ME

#include <vector>
#include <iostream>
#include <string>
#include <sstream>
#include <utility>
#include <algorithm>
#include <deque>
#include <climits>
#include <sys/time.h>



class PmergeMe
{
    private:
        std::vector<int> _inputVec; // will store the input digits
        std::vector<int> _sortedVec; // will store the sorted digits
        std::deque<int> _inputDeque; // will store the input digits in a deque
        std::deque<int> _sortedDeque; // will store the sorted digits in a deque
        double _vectorTime; // will store the time taken to sort the vector
        double _dequeTime; // will store the time taken to sort the deque
    public:
        PmergeMe();
        ~PmergeMe();
        PmergeMe(const PmergeMe& obj);
        PmergeMe& operator=(const PmergeMe& obj);
        void fillContainers(int ac, char** av);
        void sortVector(); // sorts the vector and measures the time taken
        void sortDeque(); // sorts the deque and measures the time taken
        void printResults() const;
};


#endif