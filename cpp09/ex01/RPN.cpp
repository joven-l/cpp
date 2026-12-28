#include "RPN.hpp"
#include <iostream>

RPN::RPN(void)
{
	// std::cout << "RPN Default Constructor called" << std::endl;
	return ;
}

RPN::RPN(const RPN &param)
{
	this->_numbers = param._numbers;
	// std::cout << "RPN Copy Constructor called" << std::endl;
	return ;
}

RPN &RPN::operator=(const RPN &param)
{
	this->_numbers = param._numbers;
	// std::cout << "RPN Copy assignment operator called called" << std::endl;
	return (*this);
}

RPN::~RPN(void)
{
	// std::cout << "RPN Destructor called" << std::endl;
	return ;
}

void RPN::add_number(int num)
{
	this->_numbers.push(num);
	return ;
}

int RPN::add_operator(char op)
{
	if (this->_numbers.size() < 2)
	{
		std::cout << "Invalid operator" << '\n';
		return (false);
	}
	double num2 = this->_numbers.top();
	this->_numbers.pop();
	double num1 = this->_numbers.top();
	this->_numbers.pop();
	this->_numbers.push(do_math(num1, num2, op));
	return (true);
}

double RPN::do_math(double num1, double num2, char op)
{
	if (op == '+')
		return (num1 + num2);
	if (op == '-')
		return (num1 - num2);
	if (op == '*')
		return (num1 * num2);
	if (op == '/')
		return (num1 / num2);
	return (0);
}

double RPN::return_size(void)
{
	return (this->_numbers.size());
}

double RPN::return_top(void)
{
	return (this->_numbers.top());
}