/* Write a function setbits (x, p, n, y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged. */
#include <stdio.h>
#include <limits.h>

int setbits(int x, int p, int n, int y);

int main() 
{
	// 161
	printf("%d\n", setbits(180, 5, 5, 161));
	printf("%d\n", setbits(3759, 12, 4, 4090));
}

int setbits(int x, int p, int n, int y) 
{
	int difference = 0;
	int mask = 0;

	// Get the difference between x and y
	difference = x ^ y;

	// Transpose the position for bit masking using unary
	p = 1 << p;
	p -= 1;

	// Mask the difference
	mask = difference & p;

	// Shift the masked difference into the position
	mask = mask << (p - n);

	// XOR the difference to change x to the new bits
	x = x ^ mask;	

	return x;
}
