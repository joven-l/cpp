#ifndef SPAN_HPP
# define SPAN_HPP

#include <exception>
#include <stack>

template <typename T>
class MutantStack : public std::stack<T>
{

public:
	typedef typename std::deque<T>::iterator iterator;

	typename std::stack<T>::container_type::iterator begin()
	{
		return (this->c.begin());
	}
	typename std::stack<T>::container_type::iterator end()
	{
		return (this->c.end());
	}
};
#endif