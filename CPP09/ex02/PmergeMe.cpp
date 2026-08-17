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

bool checkValidInt(int elem) {(void)elem; return true;}
bool isOdd(size_t n) {(void)n; return false;}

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
