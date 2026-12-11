// Exercise 2-10. Rewrite the function lower, which converts upper case letters to lower case, with a conditional expression instead of if-else.

#include <stdio.h>

int lower(int c);

int main() 
{
	// a
	printf("%c\n", lower('A'));
	// z
	printf("%c\n", lower('Z'));
	// 1
	printf("%c\n", lower('1'));
	// b
	printf("%c\n", lower('b'));
	// e
	printf("%c\n", lower('e'));
}

int lower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return c + 'a' - 'A';
	else
		return c;
}
