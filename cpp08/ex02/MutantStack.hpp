#ifndef SPAN_HPP
# define SPAN_HPP

#include <exception>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{

public:
	typedef typename std::deque<T>::iterator iterator;

	iterator begin()
	{
		return (this->c.begin());
	}
	iterator end()
	{
		return (this->c.end());
	}
};
#endif