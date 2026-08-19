// #include "PmergeMe.hpp"

// PmergeMe::PmergeMe(){
//     _leftOver = -1;
//     _hasLeftOver = false;
// }
// PmergeMe::~PmergeMe(){}

// PmergeMe& PmergeMe::operator=(const PmergeMe& obj){
//     if (this != &obj)
//     {
//         _leftOver = obj._leftOver;
//         _hasLeftOver = obj._hasLeftOver;
//         _digits = obj._digits;
//     }
//     return *this;
// }

// PmergeMe::PmergeMe(const PmergeMe& obj) : _digits(obj._digits) {}

// bool checkValidInt(int elem) { return elem >= 0; }
// bool isOdd(size_t n) { return n % 2 != 0; }

// bool compareWinners(const std::pair<int, int>& a, const std::pair<int, int>& b){
//     return a.second < b.second;
// }

// std::vector<size_t> generateJacobsthal(size_t limit){
//     std::vector<size_t> jacob;

//     jacob.push_back(0);
//     jacob.push_back(1);

//     while (jacob.back() < limit)
//     {
//         size_t last = jacob[jacob.size() - 1];
//         size_t secondToLast = jacob[jacob.size() - 2];

//         jacob.push_back(last + 2 * secondToLast);
//     }

//     return jacob;
// }

// std::vector<int> generateInsertionSequence(int pendingSize){
//     std::vector<int> sequence;
//     std::vector<size_t> jacob = generateJacobsthal(pendingSize);

//     int last_jacob = 1;
//     for (size_t i = 3; i < jacob.size(); i++){
//         int current_jacob = jacob[i];
//         if (current_jacob > pendingSize)
//             current_jacob = pendingSize;

//         for (int j = current_jacob; j > last_jacob; j--)
//             sequence.push_back(j - 1);

//         last_jacob = current_jacob;

//         if (current_jacob == pendingSize)
//             break;
//     }
//     return sequence;
// }

// std::vector< std::pair<int, int> > pairingTime(std::vector<int>& vect)
// {
//     std::vector< std::pair<int, int> > pairs;
//     int Num1;
//     int Num2;

//     for (size_t i = 0; i < vect.size(); i += 2){
//         Num1 = vect[i];
//         Num2 = vect[i + 1];
//         if (Num1 > Num2)
//             std::swap(Num1, Num2);
//         pairs.push_back(std::make_pair(Num1, Num2));
//         std::cout << pairs.back().first << " : " << pairs.back().second << "\n";
//     }
//     return pairs;
// }

// void PmergeMe::fillVect(int ac, char** av){
//     for (int i = 1; i < ac; i++)
//     {
//         int element;
//         std::stringstream ss(av[i]);
//         ss >> element;
//         if (!checkValidInt(element) || ss.fail() || !ss.eof())
//             throw std::runtime_error("Error");
//         _digits.push_back(element);
//     }
//     if (isOdd(_digits.size()))
//     {
//         _hasLeftOver = true;
//         _leftOver = _digits.back();
//         _digits.pop_back();
//     }
//     _vectorPairs = pairingTime(_digits);
// }

// void PmergeMe::createChains(){
//     if (_vectorPairs.empty()) return;
//     // we will use sort here first to get the algorithm working
//     std::sort(_vectorPairs.begin(), _vectorPairs.end(), compareWinners);

//     _mainChain.push_back(_vectorPairs[0].first);
//     for (size_t i = 0; i < _vectorPairs.size(); i++) {
//         _mainChain.push_back(_vectorPairs[i].second);
//         if (i != 0)
//             _pendingChain.push_back(_vectorPairs[i].first);
//     }
// }

// void PmergeMe::printChains() {
//     std::cout << "\n--- MAIN CHAIN (Winners + First Loser) ---\n";
//     for (size_t i = 0; i < _mainChain.size(); i++)
//         std::cout << _mainChain[i] << " ";
        
//     std::cout << "\n\n--- PENDING CHAIN (The remaining Losers) ---\n";
//     for (size_t i = 0; i < _pendingChain.size(); i++)
//         std::cout << _pendingChain[i] << " ";
        
//     if (_hasLeftOver)
//         std::cout << "\n\nLeftover Straggler: " << _leftOver;
//     std::cout << "\n";
// }


#include "PmergeMe.hpp"

PmergeMe::PmergeMe() : _vectorTime(0), _dequeTime(0) {}

PmergeMe::~PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& obj) : _inputVec(obj._inputVec), _sortedVec(obj._sortedVec), _inputDeque(obj._inputDeque), _sortedDeque(obj._sortedDeque), _vectorTime(obj._vectorTime), _dequeTime(obj._dequeTime) {}

PmergeMe& PmergeMe::operator=(const PmergeMe& obj) {
    if (this != &obj) {
        _inputVec = obj._inputVec;
        _sortedVec = obj._sortedVec;
        _inputDeque = obj._inputDeque;
        _sortedDeque = obj._sortedDeque;
        _vectorTime = obj._vectorTime;
        _dequeTime = obj._dequeTime;
    }
    return *this;
}

void PmergeMe::fillContainers(int ac, char** av) {
    for(int i = 1; i < ac; i++){
        int element;
        std::stringstream ss(av[i]);
        ss >> element;
        
        if (element < 0 || element > INT_MAX)
            throw std::runtime_error("Error");

        if (!ss.eof() || ss.fail() || element < 0)
            throw std::runtime_error("Error");
        
        _inputVec.push_back(element);
        _inputDeque.push_back(element);
    }
    if (_inputVec.empty())
        throw std::runtime_error("Error: No valid input provided.");
}

std::vector<std::pair<int, int>> makePairs(const std::vector<int>& input) {
    std::vector<std::pair<int, int>> pairs;
    
    for (size_t i = 0; i + 1 < input.size(); i += 2) {
        int first = input[i];
        int second = input[i + 1];
        if (first < second)
            pairs.push_back(std::make_pair(second, first));
        else
            pairs.push_back(std::make_pair(first, second));
    }
    return pairs;
}

void reoderPairs(std::vector<std::pair<int, int>>& pairs, const std::vector<int>& sortedLeaders) {
    std::vector<std::pair<int, int>> orderedPairs;
    orderedPairs.reserve(pairs.size());

    for (size_t i = 0; i < sortedLeaders.size(); i++)
    {
        for (size_t j = 0; j < pairs.size(); j++)
        {
            if (pairs[j].first == sortedLeaders[i])
            {
                orderedPairs.push_back(pairs[j]); 
                pairs.erase(pairs.begin() + j);
                break;
            }
        }
    }
    pairs = orderedPairs;
}

std::vector<int> buildMainChain(const std::vector<std::pair<int, int>>& pairs){
    std::vector<int> chain;

    chain.push_back(pairs[0].second); // Add the first loser
    for (size_t i = 0; i < pairs.size(); i++)
        chain.push_back(pairs[i].first); // Add the winners
    return chain;
}

std::vector<size_t> generateJacobsthal(int pendingSize){
    std::vector<size_t> j;
    j.push_back(0);
    j.push_back(1);
    while (j.back() < pendingSize)
        j.push_back(j[j.size() - 1] + 2 * j[j.size() - 2]);
    return j;
}

std::vector<int> generateInsertionSequence(int pendingSize){
    std::vector<int> sequence;
    std::vector<size_t> jacob = generateJacobsthal(pendingSize);
    size_t last_jacob = 1;

    for (size_t i = 3; i < jacob.size(); i++){
        size_t current_jacob = jacob[i];
        if (current_jacob > pendingSize)
            current_jacob = pendingSize;

        for (size_t j = current_jacob; j > last_jacob; j--)
            sequence.push_back(j - 1);

        last_jacob = current_jacob;

        if (current_jacob == pendingSize)
            break;
    }

    return sequence;
}

void insertPendingElements(std::vector<int>& chain, const std::vector<std::pair<int, int>>& pairs) {

    std::vector<int> insertionSequence = generateInsertionSequence(pairs.size());
    
    for (size_t i = 0; i < insertionSequence.size(); i++)
    {
        size_t pIdx = insertionSequence[i];
        
        int follower = pairs[pIdx].second;
        int leader = pairs[pIdx].first;

        std::vector<int>::iterator limit = std::find(chain.begin(), chain.end(), leader);

        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), limit, follower);
        chain.insert(pos, follower);
    }
}

std::vector<int> fordJohnsonSortVect(std::vector<int> input) {
    if (input.size() <= 1)
        return input;
    
    bool hasLeftOver = input.size() % 2 != 0;
    int leftOver = 0;
    if (hasLeftOver)
    {
        leftOver = input.back();
        input.pop_back();
    }

    std::vector<std::pair<int, int>> pairs = makePairs(input);

    std::vector<int> leaders;
    for (size_t i = 0; i < pairs.size(); ++i)
        leaders.push_back(pairs[i].first);
    std::vector<int> sortedLeaders = fordJohnsonSortVect(leaders); // Recursive call to sort leaders

    reoderPairs(pairs, sortedLeaders);
    std::vector<int> chain = buildMainChain(pairs);
    insertPendingElements(chain, pairs);

    if (hasLeftOver)
    {
        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), chain.end(), leftOver);
        chain.insert(pos, leftOver);
    }

    return chain;
}

std::deque<int> generateInsertionSequence(int pendingSize){
    std::vector<int> sequence;
    std::vector<size_t> jacob = generateJacobsthal(pendingSize);
    size_t last_jacob = 1;

    for (size_t i = 3; i < jacob.size(); i++){
        size_t current_jacob = jacob[i];
        if (current_jacob > pendingSize)
            current_jacob = pendingSize;

        for (size_t j = current_jacob; j > last_jacob; j--)
            sequence.push_back(j - 1);

        last_jacob = current_jacob;

        if (current_jacob == pendingSize)
            break;
    }

    return sequence;
}

void insertPendingElements(std::vector<int>& chain, const std::vector<std::pair<int, int>>& pairs) {

    std::vector<int> insertionSequence = generateInsertionSequence(pairs.size());
    
    for (size_t i = 0; i < insertionSequence.size(); i++)
    {
        size_t pIdx = insertionSequence[i];
        
        int follower = pairs[pIdx].second;
        int leader = pairs[pIdx].first;

        std::vector<int>::iterator limit = std::find(chain.begin(), chain.end(), leader);

        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), limit, follower);
        chain.insert(pos, follower);
    }
}

std::deque<int> fordJohnsonSortDeque(std::deque<int> input) {
    if (input.size() <= 1)
        return input;
    
    bool hasLeftOver = input.size() % 2 != 0;
    int leftOver = 0;
    if (hasLeftOver)
    {
        leftOver = input.back();
        input.pop_back();
    }

    std::vector<std::pair<int, int>> pairs = makePairs(input);

    std::deque<int> leaders;
    for (size_t i = 0; i < pairs.size(); ++i)
        leaders.push_back(pairs[i].first);
    std::deque<int> sortedLeaders = fordJohnsonSortDeque(leaders); // Recursive call to sort leaders

    reoderPairs(pairs, sortedLeaders);
    std::vector<int> chain = buildMainChain(pairs);
    insertPendingElements(chain, pairs);

    if (hasLeftOver)
    {
        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), chain.end(), leftOver);
        chain.insert(pos, leftOver);
    }

    return chain;
}

double nowMicrosec() {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return static_cast<double>(tv.tv_sec) * 1000000.0 + static_cast<double>(tv.tv_usec);
}

void PmergeMe::sortVector() {
    double start = nowMicrosec();
    _sortedVec = fordJohnsonSortVect(_inputVec);
    _vectorTime = nowMicrosec() - start;
}

void PmergeMe::sortDeque() {
    double start = nowMicrosec();
    _sortedDeque = fordJohnsonSortDeque(_inputDeque);
    _dequeTime = nowMicrosec() - start;
}

void PmergeMe::printResults() const
{
    std::cout << "Before:";
    for (size_t i = 0; i < _inputVec.size(); i++)
        std::cout << " " << _inputVec[i];
        
    std::cout << "\nAfter: ";
    for (size_t i = 0; i < _sortedVec.size(); i++)
        std::cout << " " << _sortedVec[i];

    std::cout << "\nTime to process a range of " << _inputVec.size()
              << " elements with std::vector : " << _vectorTime << " us\n"
              << "Time to process a range of " << _inputDeque.size()
              << " elements with std::deque  : " << _dequeTime << " us\n";
}