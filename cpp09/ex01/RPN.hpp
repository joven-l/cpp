#ifndef RPN_HPP
# define RPN_HPP

#include <stack>

class RPN
{
private:
	std::stack<double> _numbers;
public:
	RPN(void);
	RPN(const RPN &param);
	RPN &operator=(const RPN &param);
	~RPN(void);

	void add_number(int num);
	int add_operator(char op);
	double do_math(double num1, double num2, char op);

	double return_size(void);
	double return_top(void);

};

#endif