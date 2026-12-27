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

void Pmergeme::sort(int pair_size)
{
	int i = 0;
	int j = pair_size;

	if (input.size() == 0 || pair_size > this->_main.size() / 2)
		return ;
	while (i < this->_main.size())
	{
		i+= pair_size - 1;
		j+= pair_size - 1;
		if (j > this->_main.size())
			break ;
		if (this->_main[i] > this->_main[j])
		{
			
		}
	}
	this->sort(pair_size * 2);
}
