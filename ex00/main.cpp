#include "swap.hpp"
#include "min.hpp"
#include "max.hpp"
#include <iostream>
#include <string>

int	main(void)
{
	int	a = 2, b = 3;
	std::cout << "int: a = " << a << ", b = " << b << std::endl;
	swap(a, b);
	std::cout << "after swap: a = " << a << ", b = " << b << std::endl;
	std::cout << "min(a, b) = " << min(a, b) << std::endl;
	std::cout << "max(a, b) = " << max(a, b) << std::endl;

	float	f1 = 2.5f, f2 = 1.5f;
	std::cout << "\nfloat: f1 = " << f1 << ", f2 = " << f2 << std::endl;
	swap(f1, f2);
	std::cout << "after swap: f1 = " << f1 << ", f2 = " << f2 << std::endl;
	std::cout << "min(f1, f2) = " << min(f1, f2) << std::endl;
	std::cout << "max(f1, f2) = " << max(f1, f2) << std::endl;

	std::string	s1 = "hello", s2 = "world";
	std::cout << "\nstring: s1 = " << s1 << ", s2 = " << s2 << std::endl;
	swap(s1, s2);
	std::cout << "after swap: s1 = " << s1 << ", s2 = " << s2 << std::endl;

	return (0);
}