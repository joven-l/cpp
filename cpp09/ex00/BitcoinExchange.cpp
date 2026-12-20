#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>
#include <climits>
#include <cstdlib>
#include <iomanip>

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
	std::string::size_type delimiter_pos;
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
	std::string::size_type delimiter_pos;
	std::string date;
	std::string value;

	std::getline(file, str);
	while (std::getline(file, str))
	{
		delimiter_pos = str.find(delimiter);
		if (delimiter_pos == std::string::npos)
		{
			std::cout << "Error: bad input => " << str << '\n';
			continue ;
		}
		date = str.substr(0, delimiter_pos);
		date.erase(date.find_last_not_of(" ") + 1);
		value = str.substr(delimiter_pos + delimiter.length());
		value.erase(0, value.find_first_not_of(" "));
		if (validate_date(date) == false)
		{
			std::cout << "Error: bad input => " << date << '\n';
			continue ;
		}
		if (validate_num(value) == false)
		{
			std::cout << "Error: not a positive number." << '\n';
			continue ;
		}
		if (value.length() > 20 || std::atof(value.c_str()) > INT_MAX)
		{
			std::cout << "Error: too large a number." << '\n';
			continue ;
		}
		this->print_values(date, std::atof(value.c_str()));
	}
}

void BitcoinExchange::print_values(std::string date, double value)
{
	std::map<std::string, std::string>::iterator it = this->_map.upper_bound(date);
	if (it != this->_map.begin())
		it--;
	std::cout << date << " => " << value << " = "
		<< std::atof(it->second.c_str()) * value << '\n' 
			<< std::setprecision(15);
}

int BitcoinExchange::validate_num(std::string input)
{
	int i = 0;
	int dot_count = 0;

	if (input.empty())
		return (false);
	if (input[0] == '.' || input[input.length() - 1] == '.')
		return (false);
	while (i < (int)input.length())
	{
		if (std::isdigit(input[i]) == false && input[i] != '.')
		{
			return (false);
		}
		if (input[i] == '.')
			dot_count++;
		if (dot_count > 1)
			return (false);
		i++;
	}
	return (true);
}

int BitcoinExchange::validate_date(std::string input)
{
	if (input.length() == 0)
		return (false);
	if (input.length() > 10)
		return (false);

	if (std::isdigit(input[0]) == false || 
		std::isdigit(input[1]) == false || 
		std::isdigit(input[2]) == false || 
		std::isdigit(input[3]) == false)
		return (false);

	if (input[4] != '-')
		return (false);

	if (std::isdigit(input[5]) == false || 
		std::isdigit(input[6]) == false)
		return (false);
	if (input[5] > '1')
		return (false);
	if (input[5] == '1' && input[6] > '2')
		return (false);
	
	if (input[7] != '-')
		return (false);

	if (std::isdigit(input[8]) == false || 
		std::isdigit(input[9]) == false)
		return (false);
	if (input[8] > '3')
		return (false);
	if (input[8] == '3' && input[9] > '1')
		return (false);

	return (true);
}
