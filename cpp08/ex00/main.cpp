#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

int main(void)
{
	// vector test
	std::vector<int> num;
	num.push_back(1);
	num.push_back(2);
	num.push_back(3);
	num.push_back(4);
	num.push_back(5);
	try
	{
		std::vector<int>::iterator ite(easyfind(num, 4));
		std::cout << *ite << '\n';
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}
	// list test
	std::list<int> lst;
	lst.push_back(1);
	lst.push_back(2);
	lst.push_back(3);
	lst.push_back(4);
	lst.push_back(5);
	try
	{
		std::list<int>::iterator ite(easyfind(lst, 4));
		std::cout << *ite << '\n';
	}
	catch (std::exception & e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}