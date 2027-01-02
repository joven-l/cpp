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

std::vector<Group> PmergeMe::create_group(int pair_size)
{
	std::vector<Group> res;
	int i = 0;
	int	j;

	while (i + pair_size <= (int)this->_main.size())
	{
		Group group;
		j = 0;
		while (j < pair_size)
		{
			group.num.push_back(this->_main[i + j]);
			if (j == pair_size - 1)
				group.highest = (this->_main[i + j]);
			j++;
		}
		res.push_back(group);
		i += pair_size;
	}
	return (res);
}

void PmergeMe::create_main(std::vector<Group> main)
{
	int i = 0;
	int	j;

	this->_main.clear();
	while (i < (int)main.size())
	{
		j = 0;
		while (j < (int)main[i].num.size())
		{
			this->_main.push_back(main[i].num[j]);
			j++;
		}
		i++;
	}
}

void PmergeMe::swap_groups(int pair_size)
{
	int i = 0;
	int j = pair_size;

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
}

void PmergeMe::sort(int pair_size)
{
	if (pair_size > (int)this->_main.size() / 2)
		return ;

	this->swap_groups(pair_size);
	this->sort(pair_size * 2);

	if (pair_size * 2 >= (int)this->_main.size())
		return ;
	std::vector<int> stragglers;
	if (this->_main.size() % pair_size != 0)
	{
		int i = this->_main.size() - this->_main.size() % pair_size;
		while (i < (int)this->_main.size())
		{
			stragglers.push_back(this->_main[i]);
			i++;
		}
	}
	this->insertion_phase(pair_size);
	this->_main.insert(this->_main.end(), 
		stragglers.begin(), stragglers.end());
}

void PmergeMe::insertion_phase(int pair_size)
{
	std::vector<Group> main = this->create_group(pair_size);
	std::vector<Group> pend;
	Group straggler;

	int is_odd = 0;
	int i = 2;
	if (main.size() % 2 != 0)
	{
		straggler = main.back();
		main.pop_back();
		is_odd = 1;
	}
	while (i < (int)main.size())
	{
		pend.push_back(main[i]);
		main.erase(main.begin() + i);
		i += 1;
	}
	if (is_odd == 1)
	{
		std::cout << "stragler: " << straggler.highest << '\n';
		pend.push_back(straggler);
	}
	i = 0;
	int inserted = 0;
	int	index;
	int insert_pos;
	std::cout << "start insertion phase with pair size:" << pair_size << '\n';
	std::cout << "main: ";
	print_group(main);
	std::cout << "pend: ";
	print_group(pend);
	while (inserted < (int)pend.size())
	{
		index = get_jacobsthal_index(i);
		if (index < (int)pend.size())
		{
			std::cout << "jacobsthal index: " << index << '\n';
			std::cout << "number to insert: " << pend[index].highest << '\n';
			std::cout << "binary_search end: "<< main.size() - pend.size() + index + 1 << '\n';
			insert_pos = binary_search(pend[index].highest, 0
				, main.size() - pend.size() + index + 1, main);
			main.insert(main.begin() + insert_pos, pend[index]);
			inserted++;
			std::cout << "insert_pos: " << insert_pos << '\n';
		}
		i++;
	}
	// std::cout << "pair size: " << pair_size << '\n';
	// std::cout << "main: ";
	// print_group(main);
	create_main(main);
}

int PmergeMe::binary_search(int num, int start, int end, std::vector<Group> &main)
{
	int mid;
	while (start < end)
	{
		mid = (start + end) / 2;
		std::cout << "start: " << start << std::endl;
		std::cout << "end: " << end << std::endl;
		std::cout << "mid: " << mid << std::endl;
		std::cout << "highest: " << main[mid].highest << std::endl;
		std::cout << "num: " << num << std::endl;
		if (main[mid].highest > num)
		{
			end = mid;
		}
		else
		{
			start = mid + 1;
		}
	}
	return (start);
}

// get index of the next number to be inserted
// 3,2,5,4,11,10 etc
// return value offset by -1 cause b1 already in main
int PmergeMe::get_jacobsthal_index(int i)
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
	return (jacobsthal - minus - 2);
}

// n = 0 is 1
// n = 1 is 3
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

void PmergeMe::print_group(std::vector<Group> param)
{
	int i = 0;
	while (i < (int)param.size())
	{
		int j = 0;
		while (j < (int)param[i].num.size())
		{
			std::cout << param[i].num[j] << ", ";
			j++;
		}
		i++;
	}
	std::cout << '\n';
}