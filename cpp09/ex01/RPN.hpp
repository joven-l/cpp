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
};

#endif