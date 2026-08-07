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
    return (isChar(str) || isInt(str) || isFloat(str) || isDouble(str));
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

void ScalarConverter::convert(const std::string& val)
{
	if (PseudoLiteral(val))
	{
		handlePseudoLiteral(val);
		return ;
	}

	if (!isValidInput(val))
	{
		TypeChar(false , 'a');
		TypeInt(false, 0);
		TypeFloat(false, 0);
		TypeDouble(false, 0);
		return;
	}
    double x = 0;
    if (isChar(val))
        x = static_cast<double>(val[0]);
    else if (isInt(val))
        x = static_cast<double>(std::atol(val.c_str()));
    else if (isFloat(val))
        x = static_cast<double>(std::atof(val.c_str()));
    else if (isDouble(val))
        x = std::atof(val.c_str());
    TypeChar(x >= 0 && x <= 127, static_cast<char>(x));
    TypeInt(x >= INT_MIN && x <= INT_MAX, static_cast<int>(x));
    TypeFloat(true, static_cast<float>(x));
    TypeDouble(true, x);
}