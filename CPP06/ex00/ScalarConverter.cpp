#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}

ScalarConverter::~ScalarConverter(){}

ScalarConverter::ScalarConverter(const ScalarConverter& obj){
	*this = obj;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& obj)
{
	(void)obj;
	return *this;
}

bool isChar(const std::string& val)
{
    return (val.length() == 1 && std::isprint(val[0]) && !std::isdigit(val[0]));
}

bool isInt(const std::string& val)
{
    int j = 0;
    if (val[j] == '+' || val[j] == '-')
        j++;
    for (int i = j; i < (int)val.size(); i++)
    {
        if (!std::isdigit(val[i]))
            return false;
    }
    return true;
}

bool isDouble(const std::string& val)
{
    bool hasDot = false;
    size_t i = 0;
    if (val[i] == '+' || val[i] == '-') 
        i++;
    while (i < val.size())
    {
        if (val[i] == '.') {
            if (hasDot) 
                return false; 
            hasDot = true; 
            if (i == 0)
                return false;
        }
        else if (!std::isdigit(val[i])) 
            return false;
        i++;
    }
    return hasDot;
}

bool isFloat(const std::string& val)
{
    if (val.empty() || val[val.size() - 1] != 'f')
        return false;
    return isDouble(val.substr(0, val.size() - 1));
}

bool isValidInput(const std::string& str)
{
    return ((str != "") && (isChar(str) || isInt(str) || isFloat(str) || isDouble(str)));
}

bool PseudoLiteral(const std::string& str)
{
	if (str == "-inff" ||
			str == "+inff" ||
			str == "nanf" ||
			str == "-inf" ||
			str == "+inf" ||
			str == "nan")
			return true;
	else
		return false;
}

void TypeChar(bool val, char c)
{
	if (!val)
		std::cout << "char: impossible" << std::endl;
	else if (c >= 32 && c <= 126)
		std::cout << "char: '" << c << "'" << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
}

void TypeInt(bool val, int n)
{
	if (val)
		std::cout << "int: " << n << std::endl;
	else
		std::cout << "int: impossible" << std::endl;
}

void TypeFloat(bool val, float n)
{
	if (val)
		std::cout << "float: " << std::setprecision(1) << std::fixed << n << "f"<< std::endl;
	else
		std::cout << "float: impossible" << std::endl;
}

void TypeDouble(bool val, double n)
{
	if (val)
		std::cout << "double: " << std::setprecision(1) << std::fixed << n << std::endl;
	else
		std::cout << "double: impossible" << std::endl;
}

void handlePseudoLiteral(const std::string& val)
{
	TypeChar(false, 'r');
	TypeInt(false, 1337);
	if (val == "-inf" || val == "-inff"){
        std::cout << "float: " << "-inff" << std::endl;
        std::cout << "double: " << "-inf" << std::endl;
    }
    else if (val == "+inf" || val == "+inff")
    {
        std::cout << "float: " << "+inff" << std::endl;
        std::cout << "double: " << "+inf" << std::endl;  
    }
    else if (val == "nan" || val == "nanf")
    {
        std::cout << "float: " << "nanf" << std::endl;
        std::cout << "double: " << "nan" << std::endl;  
    }
}

void printImpossible()
{
	TypeChar(false, 'a');
    TypeInt(false, 0);
    TypeFloat(false, 0);
    TypeDouble(false, 0);
}

void ScalarConverter::convert(const std::string& val)
{
    if (PseudoLiteral(val)) {
        handlePseudoLiteral(val);
        return;
    }
    if (!isValidInput(val)) {
        printImpossible();
        return;
    }

    if (isChar(val)) {
        char c = val[0];
        TypeChar(true, c);
        TypeInt(true, static_cast<int>(c));
        TypeFloat(true, static_cast<float>(c));
        TypeDouble(true, static_cast<double>(c));
    }
    else if (isInt(val)) {
        int i;
        std::stringstream ss(val);
        ss >> i;
        
        if (ss.fail())
            printImpossible();
        else {
            TypeChar(i >= 0 && i <= 127, static_cast<char>(i));
            TypeInt(true, i);
            TypeFloat(true, static_cast<float>(i));
            TypeDouble(true, static_cast<double>(i));
        }
    }
    else if (isFloat(val)) {
        float f;
        std::string numPart = val.substr(0, val.length() - 1);
        std::stringstream ss(numPart);
        ss >> f;
        
        if (ss.fail())
            printImpossible();
        else {
            TypeChar(f >= 0 && f <= 127, static_cast<char>(f));
            TypeInt(true, static_cast<int>(f));
            TypeFloat(true, f);
            TypeDouble(true, static_cast<double>(f));
        }
    }
    else if (isDouble(val)) {
        double d;
        std::stringstream ss(val);
        ss >> d;
        
        if (ss.fail())
            printImpossible();
        else {
            TypeChar(d >= 0 && d <= 127, static_cast<char>(d));
            TypeInt(true, static_cast<int>(d));
            TypeFloat(true, static_cast<float>(d));
            TypeDouble(true, d);
        }
    }
}