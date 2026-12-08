#include "Span.hpp"
#include <iostream>
#include <list>

int main(void)
{
	// addnumber test
	{
		Span span(10000);

		int i = 0;
		while (i <= 9999)
		{
			span.addNumber(i);
			i++;
		}
		try
		{
			span.addNumber(1);
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
	}
	// addnumbers test
	{
		Span numbers(10000);

		std::list<int> lst;
		int i = 0;
		while (i <= 10000)
		{
			lst.push_back(i);
			i++;
		}
		numbers.addNumbers(lst.front(), lst.back());
		try
		{
			numbers.addNumber(1);
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
	}
	// shortest span test
	{
		Span span(5);

		span.addNumber(1);
		span.addNumber(100);
		span.addNumber(-1000);
		std::cout << span.longestSpan() << '\n';
		std::cout << span.shortestSpan() << '\n';
	}
	return 0;
}