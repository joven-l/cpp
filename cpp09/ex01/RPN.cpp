#include "RPN.hpp"
#include <iostream>

RPN::RPN(void)
{
	// std::cout << "RPN Default Constructor called" << std::endl;
	return ;
}

RPN::RPN(const RPN &param)
{
	(void) param;
	// std::cout << "RPN Copy Constructor called" << std::endl;
	return ;
}

RPN &RPN::operator=(const RPN &param)
{
	(void) param;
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

int RPN::add_operator(char operator)
{
	if (this->_numbers.size() < 2)
	{
		std::cout << "Invalid operator" << '\n';
		return (false);
	}
	double num1 = this->_numbers.top();
	this->_numbers.pop();
	double num2 = this->_numbers.top();
	this->_numbers.pop();
	this->_numbers.push(do_math(num1, num2, operator));
	return (true);
}

double do_math(double num1, double num2, char operator)
{

}