#include "PmergeMe.hpp"

PmergeMe::PmergeMe() : _vecTimeUs(0.0), _dequeTimeUs(0.0) {}
PmergeMe::~PmergeMe() {}
PmergeMe::PmergeMe(const PmergeMe &obj) : _vecInput(obj._vecInput), _dequeInput(obj._dequeInput),
      _vecSorted(obj._vecSorted), _dequeSorted(obj._dequeSorted),
      _vecTimeUs(obj._vecTimeUs), _dequeTimeUs(obj._dequeTimeUs) {}

PmergeMe &PmergeMe::operator=(const PmergeMe &obj)
{
    if (this != &obj)
    {
        _vecInput = obj._vecInput;
        _dequeInput = obj._dequeInput;
        _vecSorted = obj._vecSorted;
        _dequeSorted = obj._dequeSorted;
        _vecTimeUs = obj._vecTimeUs;
        _dequeTimeUs = obj._dequeTimeUs;
    }
    return *this;
}

static double nowMicroseconds()
{
    struct timeval tv;
    gettimeofday(&tv, 0);
    return static_cast<double>(tv.tv_sec) * 1000000.0 + static_cast<double>(tv.tv_usec);
}

static std::vector<size_t> generateJacobsthal(size_t n)
{
    std::vector<size_t> j;
    j.push_back(0);
    j.push_back(1);
    while (j.back() < n)
        j.push_back(j[j.size() - 1] + 2 * j[j.size() - 2]);
    return j;
}

static std::vector<size_t> generateInsertionSequence(size_t pendingSize)
{
    std::vector<size_t> sequence;
    std::vector<size_t> jacob = generateJacobsthal(pendingSize);
    size_t last_jacob = 1;

    for (size_t i = 3; i < jacob.size(); i++)
    {
        size_t currJ = std::min(jacob[i], pendingSize); // 5 // 4

        for (size_t j = currJ; j > last_jacob; j--) // j = 3 j > 3
            sequence.push_back(j - 1); // 2, 1, 3,  

        last_jacob = currJ; // last_jacob = 3
        if (currJ == pendingSize) // 3 != 4
            break;
    }
    return sequence;
}

static std::vector<std::pair<int, int> > makePairsVec(const std::vector<int> &c)
{
    std::vector<std::pair<int, int> > pairs;

    for (size_t i = 0; i < c.size(); i += 2)
    {
        int x = c[i];
        int y = c[i + 1];
        if (x < y)
            pairs.push_back(std::make_pair(y, x));
        else
            pairs.push_back(std::make_pair(x, y));
    }
    return pairs;
}

static void reorderPairsVec(std::vector<std::pair<int, int> > &pairs, const std::vector<int> &sortedLeaders)
{
    std::vector<std::pair<int, int> > ordered;
    ordered.reserve(pairs.size());

    for (size_t i = 0; i < sortedLeaders.size(); i++)
    {
        for (size_t j = 0; j < pairs.size(); j++)
        {
            if (pairs[j].first == sortedLeaders[i])
            {
                ordered.push_back(pairs[j]); 
                pairs.erase(pairs.begin() + j);
                break;
            }
        }
    }
    pairs = ordered;
}

static std::vector<int> buildMainChainVec(const std::vector<std::pair<int, int> > &pairs)
{
    std::vector<int> chain;

    chain.push_back(pairs[0].second);
    for (size_t i = 0; i < pairs.size(); i++)
        chain.push_back(pairs[i].first);
    return chain;
}

static void insertFollowersVec(std::vector<int> &chain, std::vector<std::pair<int, int> > &pairs)
{
    std::vector<size_t> sequence = generateInsertionSequence(pairs.size());

    for (size_t i = 0; i < sequence.size(); i++)
    {
        size_t pIdx = sequence[i];
        
        int follower = pairs[pIdx].second;
        int leader = pairs[pIdx].first;

        std::vector<int>::iterator limit = std::find(chain.begin(), chain.end(), leader);

        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), limit, follower);
        chain.insert(pos, follower);
    }
}

static std::vector<int> fordJohnsonSortVec(std::vector<int> c)
{
    if (c.size() <= 1)
        return c;

    bool hasStraggler = (c.size() % 2 != 0);
    int straggler = 0;
    if (hasStraggler)
    {
        straggler = c.back();
        c.pop_back();
    }

    std::vector<std::pair<int, int> > pairs = makePairsVec(c);

    std::vector<int> leaders;
    for (size_t i = 0; i < pairs.size(); i++)
        leaders.push_back(pairs[i].first);
    std::vector<int> sortedLeaders = fordJohnsonSortVec(leaders);

    reorderPairsVec(pairs, sortedLeaders);

    std::vector<int> chain = buildMainChainVec(pairs);
    insertFollowersVec(chain, pairs);

    if (hasStraggler)
    {
        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), chain.end(), straggler);
        chain.insert(pos, straggler);
    }
    return chain;
}

static std::vector<std::pair<int, int> > makePairsDeque(const std::deque<int> &c)
{
    std::vector<std::pair<int, int> > pairs;

    for (size_t i = 0; i < c.size(); i += 2)
    {
        int x = c[i];
        int y = c[i + 1];
        if (x < y)
            pairs.push_back(std::make_pair(y, x));
        else
            pairs.push_back(std::make_pair(x, y));
    }
    return pairs;
}

static void reorderPairsDeque(std::vector<std::pair<int, int> > &pairs, const std::deque<int> &sortedLeaders)
{
    std::vector<std::pair<int, int> > ordered;
    ordered.reserve(pairs.size());

    for (size_t i = 0; i < sortedLeaders.size(); i++)
    {
        for (size_t j = 0; j < pairs.size(); j++)
        {
            if (pairs[j].first == sortedLeaders[i])
            {
                ordered.push_back(pairs[j]);
                pairs.erase(pairs.begin() + j);
                break;
            }
        }
    }
    pairs = ordered;
}

static std::deque<int> buildMainChainDeque(const std::vector<std::pair<int, int> > &pairs)
{
    std::deque<int> chain;

    chain.push_back(pairs[0].second);
    for (size_t i = 0; i < pairs.size(); i++)
        chain.push_back(pairs[i].first);
    return chain;
}

static void insertFollowersDeque(std::deque<int> &chain, std::vector<std::pair<int, int> > &pairs)
{
    std::vector<size_t> sequence = generateInsertionSequence(pairs.size());

    for (size_t i = 0; i < sequence.size(); i++)
    {
        size_t pIdx = sequence[i]; 
        
        int follower = pairs[pIdx].second;
        int leader = pairs[pIdx].first;

        std::deque<int>::iterator limit = std::find(chain.begin(), chain.end(), leader);
        
        std::deque<int>::iterator pos = std::lower_bound(chain.begin(), limit, follower);
        chain.insert(pos, follower);
    }
}

static std::deque<int> fordJohnsonSortDeque(std::deque<int> c)
{
    if (c.size() <= 1)
        return c;

    bool hasStraggler = (c.size() % 2 != 0);
    int straggler = 0;
    if (hasStraggler)
    {
        straggler = c.back();
        c.pop_back();
    }

    std::vector<std::pair<int, int> > pairs = makePairsDeque(c);

    std::deque<int> leaders;
    for (size_t i = 0; i < pairs.size(); i++)
        leaders.push_back(pairs[i].first);
    std::deque<int> sortedLeaders = fordJohnsonSortDeque(leaders);

    reorderPairsDeque(pairs, sortedLeaders);

    std::deque<int> chain = buildMainChainDeque(pairs);
    insertFollowersDeque(chain, pairs);

    if (hasStraggler)
    {
        std::deque<int>::iterator pos = std::lower_bound(chain.begin(), chain.end(), straggler);
        chain.insert(pos, straggler);
    }
    return chain;
}

static bool parseInt(const std::string &s, int &out)
{
   if (s.empty())
       return false;

   std::stringstream ss(s);
   long val;

   ss >> val;

   if (ss.fail() || !ss.eof())
       return false;

   if (val < 0 || val > INT_MAX)
       return false;

   out = static_cast<int>(val);
   return true;
}

void PmergeMe::fillContainers(int ac, char **av)
{
    for (int i = 1; i < ac; i++)
    {
        int value;
        std::string arg(av[i]);
        if (!parseInt(arg, value))
            throw std::runtime_error("Error: invalid argument -> " + arg);
        _vecInput.push_back(value);
        _dequeInput.push_back(value);
    }
    if (_vecInput.empty())
        throw std::runtime_error("Error: no input given");
}

void PmergeMe::sortVector()
{
    double start = nowMicroseconds();
    _vecSorted = fordJohnsonSortVec(_vecInput);
    _vecTimeUs = nowMicroseconds() - start;
}

void PmergeMe::sortDeque()
{
    double start = nowMicroseconds();
    _dequeSorted = fordJohnsonSortDeque(_dequeInput);
    _dequeTimeUs = nowMicroseconds() - start;
}

void PmergeMe::printResults() const
{
    std::cout << "Before:";
    for (size_t i = 0; i < _vecInput.size(); i++)
        std::cout << " " << _vecInput[i];
        
    std::cout << "\nAfter: ";
    for (size_t i = 0; i < _vecSorted.size(); i++)
        std::cout << " " << _vecSorted[i];

    std::cout << "\nTime to process a range of " << _vecInput.size()
              << " elements with std::vector : " << _vecTimeUs << " us\n"
              << "Time to process a range of " << _dequeInput.size()
              << " elements with std::deque  : " << _dequeTimeUs << " us\n";
}
