#include "BitcoinExchange.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	BitcoinExchange btc;

	if (argc != 2)
	{
		if (argv[1] == NULL)
			std::cout << "Error: could not open file." << '\n';
		else
			std::cout << "Error: Invalid arguments" << '\n';
		return (1);
	}
	try
	{
		btc.read_data("data.csv");
		btc.read_input(argv[1]);

	}
	catch (std::exception & e)
	{
		std::cout << "Error: ";
		std::cout << e.what() << std::endl;
		return (1);
	}
	return (0);
}