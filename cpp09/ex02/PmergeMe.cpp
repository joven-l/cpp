#include "PmergeMe.hpp"
#include <iostream>
#include <cstdlib>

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

void PmergeMe::argv_to_vec(char **argv)
{
	int i = 0;
	while (argv[i] != NULL)
	{
		this->_main.push_back(std::atoi(argv[i]));
		i++;
	}
}

void PmergeMe::sort(int pair_size)
{
	int i = 0;
	int j = pair_size;

	this->print_vec();
	if (pair_size > (int)this->_main.size() / 2)
		return ;
	while (i < (int)this->_main.size())
	{
		if (j + pair_size > (int)this->_main.size())
			return ;
		if (this->_main[i + pair_size - 1] 
				> this->_main[j + pair_size - 1])
		{
			std::swap_ranges(this->_main.begin() + i, 
					this->_main.begin() + i + pair_size, 
					this->_main.begin() + j);
		}
		i += pair_size * 2;
		j += pair_size * 2;
	}
	this->sort(pair_size * 2);

	if (pair_size * 2 >= (int)this->_main.size())
		return ;

	std::vector<int> pend;

	i = pair_size * 2;
	while (i < (int)this->_main.size())
	{
		j = 0;
		while (j < pair_size)
		{
			pend.push_back(this->_main[i]);
			this->_main.erase(this->_main.begin() + i);
			j++;
		}
		i+= pair_size;
	}
	// i = 0;
	// std::cout << "pend: " << '\n';
	// while (i < (int)pend.size())
	// {
	// 	std::cout << pend[i] << ' ';
	// 	i++;
	// }
	// std::cout << '\n';
	// std::cout << "vec: " << '\n';
	// this->print_vec();
	i = 0;
	int index;
	while (i < (int)pend.size())
	{
		index = get_index(i);
		if (index < (int)pend.size())
		{
			this->binary_search(pend[index], 2, ((index + 1) * pair_size) - 1), pair_size)
		}
		i++;
	}
}

int PmergeMe::binary_search(int num, int start, int end, int pair_size)
{

}

// get index of the next number to be inserted
// 3,2,5,4,11,10 etc
// return value offset by -1 cause b1 already in main
int PmergeMe::get_index(int i)
{
	int	minus = 0;
	int jacobsthal_idx = 1;
	int jacobsthal = generate_jacobsthal(jacobsthal_idx);
	int jacobsthal_prev = generate_jacobsthal(jacobsthal_idx - 1);

	while (i > 0)
	{
		minus++;
		i--;
		if (jacobsthal - minus == jacobsthal_prev)
		{
			jacobsthal_idx++;
			jacobsthal = generate_jacobsthal(jacobsthal_idx);
			jacobsthal_prev = generate_jacobsthal(jacobsthal_idx - 1);
			minus = 0;
		}
	}
	return (jacobsthal - minus - 1);
}

int PmergeMe::generate_jacobsthal(int n)
{
	int curr = 1;
	int prev = 1;
	int next;

	while (n > 0)
	{
		next = curr + (prev * 2);
		prev = curr;
		curr = next;
		n--;
	}
	return (curr);
}

void PmergeMe::print_vec(void)
{
	int i = 0;
	while (i < (int)this->_main.size())
	{
		std::cout << this->_main[i] << ' ';
		i++;
	}
	std::cout << '\n';
}
