// Write a function rightrot(x,n) that returns the value of the integer x rotated to the right by n positions.
#include <stdio.h>
#include <limits.h>

int rightrot(int x, int n);

int main()
{
	// 4074
	printf("%d\n", rightrot(3759, 4));
	// 253
	printf("%d\n", rightrot(506, 1));
}

int rightrot(int x, int n)
{
	int mask = 0;
	int rightmost = 0;
	int shift = x;
	int length = 0;

	// Store rightmost n bits as int rightmost
	mask = 1 << (n);
	mask -= 1;
	// printf("mask %d\n", mask);
	// 15
	rightmost = mask & x;
	// printf("rightmost %d\n", rightmost);
	
	// Take length and then shift over 1 by length
	while (shift != 0)
	{
		shift = shift >> 1; 
		++length;
	}
	// Shift mask by length - n
	rightmost = rightmost << (length - n);
	printf("rightmost %d\n", rightmost);

	// | the rightmost and the shifted x
	x = x >> n;
	x = x | rightmost;
	
	return x;
}
