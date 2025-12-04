#include "part1.h"
#include <iostream>

char* string_copy(char* dest, unsigned int destsize, char* src)
{
	char* ret = dest;
	int i = 0;
	for (i = 0; i < destsize - 1; i++)
	{
		*ret++ = *src++;
	}
	ret[i] = '\0';
	return ret;
}

void part1()
{
	char password[] = "secret";
	char dest[13] = {0}; // add size for null teminator
	char src[] = "hello world!";

	string_copy(dest, sizeof(dest), src);

	std::cout << src << std::endl;
	std::cout << dest << std::endl;
}
