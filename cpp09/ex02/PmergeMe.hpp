#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <vector>
#include <algorithm>

struct Group
{
	int highest;
	std::vector<int> num;
};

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
	void insertion_phase(int pair_size);
	void print_vec(void);

	std::vector<Group> create_group(int pair_size);
	void swap_groups(int pair_size);
	void print_group(std::vector<Group> param);

	int binary_search(int num, int start, int end, std::vector<Group> &main);
	int get_jacobsthal_index(int i);
	int generate_jacobsthal(int n);
	void create_main(std::vector<Group> main);
};

#endif