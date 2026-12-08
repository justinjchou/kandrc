/* Exercise 2-6 Write a function invert(x,p,n) that returns x with the n bits that begin at position p inverted (i.e., 1 changed into 0 and vice versa), leaving the others unchanged. */

#include <stdio.h>

int invert (int x, int p, int n);
int main()
{
    printf("%d\n", invert(187, 5, 3));
    printf("%d\n", invert(4015, 8, 4));
}

int invert (int x, int p, int n)
{
    // Mask off the n bits at p
    int mask = 1 << (n);
    mask -= 1;
    mask = mask << (p - n + 1);
    // printf("mask %d\n", mask);

    // XOR with the mask
    x = x ^ mask;

	return x;
}
