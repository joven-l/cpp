#include "BitcoinExchange.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	BitcoinExchange btc;

	(void) argc;
	(void) argv;
	try
	{
		btc.read_data("data.csv");
		if (argv[1] == NULL)
			throw (BitcoinExchange::CouldNotOpenFileException());
		btc.read_input(argv[1]);

	}
	catch (std::exception & e)
	{
		std::cout << "Error: ";
		std::cout << e.what() << std::endl;
	}
	return (0);
}