#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>

class PmergeMe
{
private:
	std::vector<int> _main;
public:
	PmergeMe(void);
	PmergeMe(const PmergeMe &param);
	PmergeMe &operator=(const PmergeMe &param);
	~PmergeMe(void);
};

#endif