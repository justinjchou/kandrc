// Exercise 2-9. In a two's complement number system, x &= (x-1) deletes the rightmost 1-bit in x. Explain why. Use this observation to write a faster version of bitcount .

#include <stdio.h>

int bitcount(unsigned x);
int bitcount2(unsigned x);

int main()
{
	// 3
	printf("%d\n", bitcount(7));
	printf("%d\n", bitcount2(7));
	// 4
	printf("%d\n", bitcount(240));
	printf("%d\n", bitcount2(240));
	// 6
	printf("%d\n", bitcount(175));
	printf("%d\n", bitcount2(175));
    // 1
	printf("%d\n", bitcount(4096));
	printf("%d\n", bitcount2(4096));
}

// Counts the number of 1-bits in its integer argument
int bitcount(unsigned x)
{
	int b = 0;

	// This goes through x, and re assigns x shifted right until x is 0
	for (b = 0; x != 0; x >>= 1)
	{
		// If last digit is equal to 1, add it to b
		if (x & 01)
			b++;
        printf("x v1: %d\n", x);
	}

	return b;
}

int bitcount2(unsigned x)
{
	int b = 0;

    // Algo v2
	for (b = 0; x != 0;)
	{
            x &= (x - 1);
            printf("x v2: %d\n", x);
			b++;
	}
	return b;
}
