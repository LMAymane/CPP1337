#include "PmergeMe.hpp"

PmergeMe::PmergeMe(){
    _leftOver = -1;
    _hasLeftOver = false;
}
PmergeMe::~PmergeMe(){}

PmergeMe& PmergeMe::operator=(const PmergeMe& obj){
    if (this != &obj)
    {
        _leftOver = obj._leftOver;
        _hasLeftOver = obj._hasLeftOver;
        _digits = obj._digits;
    }
    return *this;
}

PmergeMe::PmergeMe(const PmergeMe& obj) : _digits(obj._digits) {}

bool checkValidInt(int elem) { return elem >= 0; }
bool isOdd(size_t n) { return n % 2 != 0; }

bool compareWinners(const std::pair<int, int>& a, const std::pair<int, int>& b){
    return a.second < b.second;
}

std::vector<size_t> generateJacobsthal(size_t limit){
    std::vector<size_t> jacob;

    jacob.push_back(0);
    jacob.push_back(1);

    while (jacob.back() < limit)
    {
        size_t last = jacob[jacob.size() - 1];
        size_t secondToLast = jacob[jacob.size() - 2];

        jacob.push_back(last + 2 * secondToLast);
    }

    return jacob;
}

std::vector<int> generateInsertionSequence(int pendingSize){
    std::vector<int> sequence;
    std::vector<size_t> jacob = generateJacobsthal(pendingSize);

    int last_jacob = 1;
    for (size_t i = 3; i < jacob.size(); i++){
        int current_jacob = jacob[i];
        if (current_jacob > pendingSize)
            current_jacob = pendingSize;

        for (int j = current_jacob; j > last_jacob; j--)
            sequence.push_back(j - 1);

        last_jacob = current_jacob;

        if (current_jacob == pendingSize)
            break;
    }
    return sequence;
}

std::vector< std::pair<int, int> > pairingTime(std::vector<int>& vect)
{
    std::vector< std::pair<int, int> > pairs;
    int Num1;
    int Num2;

    for (size_t i = 0; i < vect.size(); i += 2){
        Num1 = vect[i];
        Num2 = vect[i + 1];
        if (Num1 > Num2)
            std::swap(Num1, Num2);
        pairs.push_back(std::make_pair(Num1, Num2));
        std::cout << pairs.back().first << " : " << pairs.back().second << "\n";
    }
    return pairs;
}

void PmergeMe::fillVect(int ac, char** av){
    for (int i = 1; i < ac; i++)
    {
        int element;
        std::stringstream ss(av[i]);
        ss >> element;
        if (!checkValidInt(element) || ss.fail() || !ss.eof())
            throw std::runtime_error("Error");
        _digits.push_back(element);
    }
    if (isOdd(_digits.size()))
    {
        _hasLeftOver = true;
        _leftOver = _digits.back();
        _digits.pop_back();
    }
    _vectorPairs = pairingTime(_digits);
}

void PmergeMe::createChains(){
    if (_vectorPairs.empty()) return;
    // we will use sort here first to get the algorithm working
    std::sort(_vectorPairs.begin(), _vectorPairs.end(), compareWinners);

    _mainChain.push_back(_vectorPairs[0].first);
    for (size_t i = 0; i < _vectorPairs.size(); i++) {
        _mainChain.push_back(_vectorPairs[i].second);
        if (i != 0)
            _pendingChain.push_back(_vectorPairs[i].first);
    }
}

void PmergeMe::printChains() {
    std::cout << "\n--- MAIN CHAIN (Winners + First Loser) ---\n";
    for (size_t i = 0; i < _mainChain.size(); i++)
        std::cout << _mainChain[i] << " ";
        
    std::cout << "\n\n--- PENDING CHAIN (The remaining Losers) ---\n";
    for (size_t i = 0; i < _pendingChain.size(); i++)
        std::cout << _pendingChain[i] << " ";
        
    if (_hasLeftOver)
        std::cout << "\n\nLeftover Straggler: " << _leftOver;
    std::cout << "\n";
}
