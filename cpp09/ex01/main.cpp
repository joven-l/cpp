#include "RPN.hpp"
#include <iostream>

int is_operator(char c)
{
	if (c == '+' || c == '-'
		|| c == '*' || c == '/')
		return (true);
	return (false);
}

int	iterate(std::string input)
{
	int i = 0;
	while (i < input.length())
	{
		if (std::isspace(input[i]) == true)
		{
			i++;
			continue ;
		}
		if (std::isdigit(input[i] == true)
		{
			add_numbers(input[i]);
		}
		else if (is_operator(input[i] == true)
		{
			if (add_operator(input[i]) == false)
				return (1);
		}
		else
		{
			std::cout << "Error: invalid character." << '\n';
			return (1);
		}
		i++;
	}
	return (0);
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Error: Invalid arguments." << '\n';
		return (1);
	}
	if (iterate(argv[1]) == 1)
		return (1);
	return (0);
}