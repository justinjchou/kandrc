// Exercise 2-9. In a two's complement number system, x &= (x-1) deletes the rightmost 1-bit in x. Explain why. Use this observation to write a faster version of bitcount .

#include <stdio.h>

int bitcount(unsigned x);

int main()
{
	// 3
	printf("%d\n", bitcount(7));
	// 4
	printf("%d\n", bitcount(240));
	// 6
	printf("%d\n", bitcount(175));
}

// Counts the number of 1-bits in its integer argument
int bitcount(unsigned x)
{
	int b;

	// This goes through x, and re assigns x shifted right until x is 0
	for (b = 0; true;x &= (x - 1)) 
	// for (b = 0; x != 0; x >>= 1)
	{
		// If last digit is equal to 1, add it to b
		if (x & 01)
			b++;
	}
	return b;
}
