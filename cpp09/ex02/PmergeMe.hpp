#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>
#include <algorithm>

class PmergeMe
{
private:
	std::vector<int> _main;
public:
	PmergeMe(void);
	PmergeMe(const PmergeMe &param);
	PmergeMe &operator=(const PmergeMe &param);
	~PmergeMe(void);

	void argv_to_vec(char **argv);
	void sort(int pair_size);
	void print_vec(void);

};

#endif