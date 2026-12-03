/* Write a function setbits (x, p, n, y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged. */
#include <stdio.h>
#include <limits.h>

int setbits(int x, int p, int n, int y);

int main() 
{
	// 161
	printf("%d\n", setbits(180, 5, 5, 161));
	printf("%d\n", setbits(3759, 12, 4, 4090));

    printf("Unary %d\n", 1 & ~1);
    printf("Unary %d\n", 1 & ~0);
    printf("Unary %d\n", 0 & ~1);
    printf("Unary %d\n", 0 | ~1);
}

int setbits(int x, int p, int n, int y) 
{
	int difference = 0;
    int rightmost = 0;
	int mask = 0;
    int flipped_bits = 0;

	// Get the difference between x and y
	difference = x ^ y;

	// Transpose the position for bit masking using unary
	rightmost = 1 << n;
	rightmost -= 1;
    // printf("rightmost %d\n", rightmost);

	// Mask the difference
	mask = difference & rightmost;
    // printf("mask %d\n", mask);

	// Move the rightmost bits into position 
	mask = mask << (p - n);
    // printf("mask %d\n", mask);

    // - [x] | x with the rightmost to get the desired bits shifted
    flipped_bits = x | mask;
    printf("flipped_bits %d\n", flipped_bits);

    x = x & ~flipped_bits;
	return x;
}
