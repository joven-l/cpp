#ifndef SPAN_HPP
# define SPAN_HPP

#include <exception>
#include <vector>

class Span
{

private:
	std::vector<int> _spans;
	unsigned int _max_numbers;

public:
	Span(void);
	Span(const unsigned int N);
	Span(const Span &param);
	Span &operator=(const Span &param);
	~Span(void);

	void addNumber(const int N);
	int shortestSpan(void);
	int longestSpan(void);

	template <typename T>
	void addNumbers(const T &first, const T &last)
	{
		T temp = first;
		while (temp != last)
		{
			this->addNumber(temp);
			temp++;
		}
	}

	class ElementsFullException : public std::exception
		{
			public:
				virtual const char* what() const throw()
				{
					return ("Elements are full.");
				};
		};
	class NoSpanFoundException : public std::exception
		{
			public:
				virtual const char* what() const throw()
				{
					return ("No span can be found.");
				};
		};
};
#endif