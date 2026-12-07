/* Exercise 2-6 Write a function invert(x,p,n) that returns x with the n bits that begin at position p inverted (i.e., 1 changed into 0 and vice versa), leaving the others unchanged. */

#include <stdio.h>

int main()
{
    // 0
    printf("%d\n", 1 & ~1);
    // 1
    printf("%d\n", 1 & ~0);
    // 0
    printf("%d\n", 0 & ~1);
    // 0
    printf("%d\n", 0 & ~0);


    printf("%d\n", 1 | ~1);
    printf("%d\n", 1 | ~0);
    printf("%d\n", 0 | ~1);
    printf("%d\n", 0 | ~0);
}
