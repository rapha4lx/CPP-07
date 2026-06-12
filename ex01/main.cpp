#include "iter.hpp"
#include <iostream>
#include <string>

void printInt(int& n)
{
	std::cout << n << " ";
}

void printString(std::string& s)
{
	std::cout << s << " ";
}

void printFloat(float& f)
{
	std::cout << f << " ";
}

int main()
{
	int intArr[] = {1, 2, 3, 4, 5};
	std::string strArr[] = {"hello", "world", "42"};
	float floatArr[] = {1.1f, 2.2f, 3.3f, 4.4f};

	std::cout << "int array: ";
	iter(intArr, 5, printInt);
	std::cout << std::endl;

	std::cout << "string array: ";
	iter(strArr, 3, printString);
	std::cout << std::endl;

	std::cout << "float array: ";
	iter(floatArr, 4, printFloat);
	std::cout << std::endl;

	return 0;
}