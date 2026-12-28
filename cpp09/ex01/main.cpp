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
	RPN rpn;
	int i = 0;
	while (i < (int)input.length())
	{
		if (input[i] == ' ')
		{
			i++;
			continue ;
		}
		if (std::isdigit(input[i]) == true)
		{
			rpn.add_number(input[i] - '0');
		}
		else if (is_operator(input[i]) == true)
		{
			if (rpn.add_operator(input[i]) == false)
				return (1);
		}
		else
		{
			std::cout << "Error: invalid character." << '\n';
			return (1);
		}
		i++;
	}
	if (rpn.return_size() == 1)
		std::cout << rpn.return_top() << '\n';
	else
	{
		std::cout << "Error: additional number." << '\n';
		return (1);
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