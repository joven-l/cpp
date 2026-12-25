#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>

class PmergeMe
{
private:
	std::vector<int> final;
public:
	PmergeMe(void);
	PmergeMe(const PmergeMe &param);
	PmergeMe &operator=(const PmergeMe &param);
	~PmergeMe(void);

	std::pair<int, int> create_pair(int num1, int num2);
};

#endif