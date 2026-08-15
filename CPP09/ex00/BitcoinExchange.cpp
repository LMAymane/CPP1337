#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange(){}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& obj) : _data(obj._data) {}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& obj)
{
    if (this != &obj)
        _data = obj._data;
    return *this;
}

BitcoinExchange::~BitcoinExchange(){}

void BitcoinExchange::dataBaseProcess(const std::string& fileName)
{   
    std::ifstream File(fileName.c_str());
    if (!File.is_open())
        throw (std::runtime_error("Error: could not open file."));
    
    std::string line;
    std::getline(File, line);

    std::string date;
    std::string r;
    double rate;
    while (std::getline(File, line))
    {
        size_t comma = line.find(',');
        if (comma != std::string::npos)
        {
            date = line.substr(0, comma);
            r = line.substr(comma + 1);
            std::stringstream ss(r);
            ss >> rate;
            if (!ss.fail())
                _data[date] = rate;
        }
    }
    File.close();
}

bool isValidDate(const std::string& dateStr)
{
    if (dateStr.length() != 10 || dateStr[4] != '-' || dateStr[7] != '-')
        return false;

    int year;
    int month;
    int day;
    char dash1;
    char dash2;

    std::stringstream ss(dateStr);
    ss >> year >> dash1 >> month >> dash2 >> day;

    if (ss.fail() || !ss.eof())
        return false;
    if (year < 2009 || month < 1 || month > 12 || day < 1 || day > 31)
        return false;
    if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30)
        return false;
    if (month == 2)
    {
        bool isLeap = (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
        if ((isLeap && day > 29) || (!isLeap && day > 28))
            return false;
    }
    return true;
}

bool isValidVal(const std::string& valStr, double& val)
{
    std::stringstream ss(valStr);
    ss >> val;

    if (ss.fail() || !ss.eof())
    {
        std::cout << "Error: bad input => " << valStr << std::endl;
        return false;
    }

    if (val < 0){
        std::cout << "Error: not a positive number." << std::endl;
        return false;
    }

    if (val > 1000)
    {
        std::cout << "Error: too large a number." << std::endl;
        return false;
    }
    return true;
}

void BitcoinExchange::processLine(const std::string& line)
{
    std::string dateStr;
    std::string valueStr;
    double value;
    double excRate;
    double result;

    size_t pipePos = line.find(" | ");
    if (pipePos == std::string::npos) {
        std::cout << "Error: bad input => " << line << std::endl;
        return ;
    }

    dateStr = line.substr(0, pipePos);
    valueStr = line.substr(pipePos + 3);

    if (!isValidDate(dateStr)){
        std::cout << "Error: bad input => " << dateStr << std::endl;
        return ;
    }

    if (!isValidVal(valueStr, value))
        return ;

    std::map<std::string, double>::iterator it = _data.lower_bound(dateStr); // to uderstand
    if (it == _data.begin() && it->first != dateStr)
    {
        std::cout << "Error: date too early, no data available => " << dateStr << std::endl;
        return;
    }
    if (it == _data.end() || it->first != dateStr)
        it--;
    excRate = it->second;
    result = value * excRate;

    std::cout << dateStr << " => " << value << " = " << result << std::endl;
}

void BitcoinExchange::userInput(const std::string& fileName)
{
    std::ifstream File(fileName.c_str());
    if (!File.is_open())
        throw (std::runtime_error("Error: could not open file."));
    
    std::string line;
    if (!std::getline(File, line))
        throw (std::runtime_error("Error: empty file."));
    
    if (line != "date | value")
        processLine(line);
    while (std::getline(File, line))
    {
        if (line.empty())
            continue;
        processLine(line);
    }
    File.close();
}