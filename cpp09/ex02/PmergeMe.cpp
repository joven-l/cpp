#include "PmergeMe.hpp"
#include <iostream>

PmergeMe::PmergeMe(void)
{
	// std::cout << "PmergeMe Default Constructor called" << std::endl;
	return ;
}

PmergeMe::PmergeMe(const PmergeMe &param)
{
	(void) param;
	// std::cout << "PmergeMe Copy Constructor called" << std::endl;
	return ;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &param)
{
	(void) param;
	// std::cout << "PmergeMe Copy assignment operator called called" << std::endl;
	return (*this);
}

PmergeMe::~PmergeMe(void)
{
	// std::cout << "PmergeMe Destructor called" << std::endl;
	return ;
}
std::pair<int, int> Pmergeme::create_pair(int num1, int num2)
{
	if (num1 > num2)
	{
		return (std::pair<int, int>(num1, num2));
	}
	return (std::pair<int, int>(num2, num1));
}
void Pmergeme::sort(std::vector<int> input)
{
	std::vector<int> a;
	std::vector<int> b;
	int straggler;
	int size;

	if (input.size() == 0)
		return ;
	while (1)
	{
		size = (int)input.size();
		if (size == 0)
			break ;
		if (size == 1)
		{
			straggler = input[0];
			input.erase(input.begin());
			break ;
		}
		std::pair<int, int> pair = this->create_pair(input[0], input[1]);
		input.erase(input.begin());
		input.erase(input.begin());
		a.push_back(pair.first);
		b.push_back(pair.second);
	}
	this->sort(a);
}
