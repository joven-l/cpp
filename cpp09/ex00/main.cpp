#include "BitcoinExchange.hpp"

int main(void)
{
	BitcoinExchange btc;

	btc.read_data("data.csv");	
	return (0);
}