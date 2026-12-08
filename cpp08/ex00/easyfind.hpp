#ifndef EASYFIND_HPP
# define EASYFIND_HPP

#include <algorithm>
#include <exception>

class OccurenceNotFoundException : public std::exception
	{
		public:
			virtual const char* what() const throw()
			{
				return ("No occurence was found.");
			};
	};

template <typename T>
typename T::iterator easyfind(T &container, int to_find)
{
	typename T::iterator ite = 
		find(container.begin(), container.end(), to_find);
	if (ite == container.end())
		throw (OccurenceNotFoundException());
	return (ite);
}

#endif