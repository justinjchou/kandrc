/* Write a function setbits (x, p, n, y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged. */
#include <stdio.h>
#include <limits.h>

int setbits(int x, int p, int n, int y);

int main() 
{
    printf("%d", setbits(180, 5, 5, 161));
}

int setbits(int x, int p, int n, int y) 
{
    int mask = 0;
    int difference = 0;
    p = 1 << p;
    p = p & ~01777777777777777777777;
    printf("p %d\n", p);
    mask = y & n;
    difference = x ^ mask;
    x = difference ^ x;

	return x;
}
