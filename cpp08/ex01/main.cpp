#include "Span.hpp"
#include <iostream>
#include <list>

int main(void)
{
	{
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	return 0;
	}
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
	// shortest/longest span test
	{
		Span span(5);

		span.addNumber(1);
		span.addNumber(100);
		span.addNumber(-1000);
		std::cout << span.longestSpan() << '\n';
		std::cout << span.shortestSpan() << '\n';
	}
	// span with <=1 elements test
	{
		Span span(5);
		// 0 elements
		try
		{
			std::cout << span.longestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
		try
		{
			std::cout << span.shortestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
		// 1 element
		span.addNumber(1);
		try
		{
			std::cout << span.longestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
		try
		{
			std::cout << span.shortestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
		// 2 elements
		span.addNumber(1000);
		try
		{
			std::cout << span.longestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
		try
		{
			std::cout << span.shortestSpan() << '\n';
		}
		catch (std::exception & e)
		{
			std::cout << e.what() << std::endl;
		}
	}
	return 0;
}