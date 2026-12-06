/* Write a function setbits (x, p, n, y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged. */
#include <stdio.h>
#include <limits.h>

int setbits(int x, int p, int n, int y);

int main() 
{
    int x = 185;
    int y = 218;
    int p = 4;
    int n = 3;
	printf("%d\n", setbits(x, p, n, y));
    /*
	printf("%d\n", setbits(180, 5, 5, 161));
	printf("%d\n", setbits(3759, 12, 4, 4090));
    printf("Unary %d\n", 1 & ~1);
    printf("Unary %d\n", 1 | ~1);
    printf("Unary %d\n", 0 | ~0);
    printf("Unary %d\n", 0 | ~1);
    printf("Unary %d\n", 1 | ~0);
    printf("Unary %d\n", 4 | ~0);
    printf("Unary %d\n", 0 | ~4);
    */
    return 0;
}

int setbits(int x, int p, int n, int y) 
{
    int shift = p + 1 - n;
    // 8, -1
    int mask = 8;
        // 1111 1111 1111
        // 1111 1111 1111 0000 

M - Vi IMproved 9.2 (2026 Feb 14, compiled Nov 09 2026 00:00:00)
	return x = (x & ((1 << n) - 1)) &~ (y << shift); 
}
/*
int setbits(int x, int p, int n, int y) 
{
    int shifter = 0;
    // Line up x and y
    shifter = 1 << (n);
    shifter -= 1;
    // printf("n %d\n", n);

    y = y & shifter;
    // printf("y %d\n", y);

    y = y << (p - n);
    // printf("y %d\n", y);

    // Line up x and y and get the difference
    y = y ^ x;
    printf("y %d\n", y);

    y = x & y;

    // Unary complement the mask
    x = x &~ y;

	return x;
}
*/
