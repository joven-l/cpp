#ifndef BitcoinExchange_HPP
# define BitcoinExchange_HPP

#include <map>
#include <string>

class BitcoinExchange
{
private:
	std::map <std::string, std::string> _map;
	int validate_num(std::string input);
	int validate_date(std::string input);
	void print_values(std::string date, double value);
public:
	BitcoinExchange(void);
	BitcoinExchange(const BitcoinExchange &param);
	BitcoinExchange &operator=(const BitcoinExchange &param);
	~BitcoinExchange(void);

	void read_data(std::string file_name);
	void read_input(std::string file_name);
	class CouldNotOpenFileException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return ("could not open file.");
			};
	};
};

#endif