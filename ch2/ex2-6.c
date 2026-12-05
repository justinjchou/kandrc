// Write a function setbits(x,p,n,y) that returns x with the n bits that begin at position p set to the rightmost n bits of y, leaving the other bits unchanged.

#include <stdio.h>

int setbits(int x, int p, int n, int y);

int main()
{
    /*
    // 1
    printf("%d\n", 1 &~ 0);
    // 0
    printf("%d\n", 0 &~ 1);
    // 0
    printf("%d\n", 0 &~ 0);
    // 0
    printf("%d\n", 1 &~ 1);
    
    // -1 
    printf("%d\n", 1 |~ 0);
    // -2
    printf("%d\n", 0 |~ 1);
    // -1
    printf("%d\n", 0 |~ 0);
    // -1
    printf("%d\n", 1 |~ 1);
    */
    printf("%d\n", setbits(180, 5, 5, 161));
    printf("%d\n", setbits(3759, 12, 4, 161));
}

int setbits(int x, int p, int n, int y)
{
    int mask = 0;
    mask = 1 << n;
    mask -= 1;
    // printf("mask %d\n", mask);
    
    // Mask off x and y with rightmost and position 
    int rightmostx = 0;
    int rightmosty = 0;
    rightmostx = x & mask;
    rightmosty = y & mask;
    
    // 20
    // printf("rightmostx %d\n", rightmostx);
    // 1
    // printf("rightmosty %d\n", rightmosty);
    
    // Set the last 5 bits of x to zero using the mask
    x = x & ~ rightmostx;
    printf("rightmostx %d\n", x);
    
    // Turn turn them back on
    x = x | rightmosty; 
    printf("rightmostx %d\n", x);

    return 0;
}
