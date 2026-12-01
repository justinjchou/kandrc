/* Write a function setbits (x, p, n, y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged. */
#include <stdio.h>
#include <limits.h>

unsigned setbits(unsigned x, int p, int n, unsigned y);

int main ()
{

}

unsigned setbits(unsigned x, int p, int n, unsigned y)
{
	// Mask off the rightmost bits to be used for conversion
	// ~0U flips all its bits to 1. Then left shifts it by n and then unary flips those bits
	unsigned lowmask = ~(~0U << n);
	// Shifts lowmask left so its n one-bits line up with the bits of x that the function will replace.
	unsigned mask =  lowmask << (p + 1 - n);

	// (x & mask) clears the n target bits of x, keeping all other bits unchanged
	// (y & lowmask) keeps only the rightmost n bits of y
	// << (p + 1 - n) shifts those bits into target positions
	// | combines the cleared x with the shifted bits from y
	return (x & ~mask) | ((y & lowmask) << (p + 1 - n));
}
