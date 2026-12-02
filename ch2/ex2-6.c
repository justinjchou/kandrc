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
    // Get the difference between x and y
    y = x ^ y;
	return x;
}
