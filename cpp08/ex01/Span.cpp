#include "Span.hpp"
#include <algorithm>

Span::Span(void)
{
	this->_max_numbers = 0;
	// std::cout << "Span Default Constructor called" << std::endl;
	return ;
}

Span::Span(const unsigned int N)
{
	this->_max_numbers = N;
	// std::cout << "Span Constructor called" << std::endl;
	return ;
}

Span::Span(const Span &param)
{
	this->_spans = param._spans;
	this->_max_numbers = param._max_numbers;
	// std::cout << "Span Copy Constructor called" << std::endl;
	return ;
}

Span &Span::operator=(const Span &param)
{
	this->_spans = param._spans;
	this->_max_numbers = param._max_numbers;
	// std::cout << "Span Copy assignment operator called called" << std::endl;
	return (*this);
}

Span::~Span(void)
{
	// std::cout << "Span Destructor called" << std::endl;
	return ;
}

void Span::addNumber(const int N)
{
	if (this->_spans.size() >= _max_numbers)
		throw (ElementsFullException());
	this->_spans.push_back(N);
	return ;
}

int Span::shortestSpan(void)
{
	if (this->_spans.size() <= 1)
		throw (NoSpanFoundException());

	std::vector<int> temp = this->_spans;
	sort(temp.begin(), temp.end());
	int prev = temp[0];
	int curr;
	int span;
	int min_span = std::abs(temp[0] - temp[1]);

	std::vector<int>::iterator ite = temp.begin();
	ite++;
	while (ite != temp.end())
	{
		curr = *ite;
		span = std::abs(curr - prev);
		if (span < min_span)
			min_span = span;
		prev = curr;
		ite++;
	}
	return (min_span);
}

int Span::longestSpan(void)
{
	if (this->_spans.size() <= 1)
		throw (NoSpanFoundException()); 

	int longest = this->_spans[0];
	int shortest = this->_spans[0];

	std::vector<int>::iterator ite = this->_spans.begin();
	while (ite != this->_spans.end())
	{
		if (*ite > longest)
			longest = *ite;
		if (*ite < shortest)
			shortest = *ite;
		ite++;
	}
	return (longest - shortest);
}

