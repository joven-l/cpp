#include "PmergeMe.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "Error: Invalid arguments." << '\n';
		return (1);
	}
	PmergeMe PmergeMe;

	PmergeMe.argv_to_vec(argv + 1);
	PmergeMe.sort(1);
	PmergeMe.print_vec();
}