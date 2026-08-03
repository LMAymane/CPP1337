#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(){}

ScalarConverter::~ScalarConverter(){}

ScalarConverter::ScalarConverter(const ScalarConverter& obj){
	*this = obj;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& obj)
{
	return *this;
}

bool isValidInput(const std::string& str)
{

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
		std::cout << "char: impossible";
	else if (c >= 32 && c <= 126)
		std::cout << "char: " << c << "'" << std::endl;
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
		std::cout << "float: " << n << std::endl;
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
}