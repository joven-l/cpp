#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>

BitcoinExchange::BitcoinExchange(void)
{
	// std::cout << "BitcoinExchange Default Constructor called" << std::endl;
	return ;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &param)
{
	(void) param;
	// std::cout << "BitcoinExchange Copy Constructor called" << std::endl;
	return ;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &param)
{
	(void) param;
	// std::cout << "BitcoinExchange Copy assignment operator called called" << std::endl;
	return (*this);
}

BitcoinExchange::~BitcoinExchange(void)
{
	// std::cout << "BitcoinExchange Destructor called" << std::endl;
	return ;
}

void BitcoinExchange::read_data(std::string file_name)
{
	std::ifstream file(file_name.c_str());
	
	if (file.is_open() == false)
		throw (CouldNotOpenFileException());

	std::string str;
	std::string delimiter = ",";
	int delimiter_pos;
	std::string date;
	std::string value;

	std::getline(file, str);
	while (std::getline(file, str))
	{
		delimiter_pos = str.find(delimiter);
		date = str.substr(0, delimiter_pos);
		value = str.substr(delimiter_pos + delimiter.length());
		this->_map[date] = value;
	}
	// std::map<std::string, std::string>::iterator it = this->_map.begin();
	// while (it != this->_map.end())
	// {
	// 	std::cout << it->first << std::endl;
    // 	std::cout << it->second << std::endl;
    // 	it++;
	// }
	return ;
}

void BitcoinExchange::read_input(std::string file_name)
{
	std::ifstream file(file_name.c_str());
	
	if (file.is_open() == false)
		throw (CouldNotOpenFileException());

	std::string str;
	std::string delimiter = "|";
	int delimiter_pos;
	std::string date;
	std::string value;

	std::getline(file, str);
	while (std::getline(file, str))
	{
		delimiter_pos = str.find(delimiter);
		if (delimiter_pos == string::npos)
		{
			std::cout << "Error: bad input => " << str << '\n';
			continue ;
		}
		date = str.substr(0, delimiter_pos);
		value = str.substr(delimiter_pos + delimiter.length());
	}
}