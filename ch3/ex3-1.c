// Exercise 3-1. Our binary search makes two tests inside the loop, when one would suffice (at the price of more tests outside.) Write a version with only one test inside the loop and measure the difference in run-time.

#include <stdio.h>
#include <stdlib.h>
// #define MAX 10000000
#define MAXTEST 8

// int v[MAX];
int v[MAXTEST];

int binsearch(int x, int v[], int n);

int main()
{
    v[0] = 1;
    v[1] = 2;
    v[2] = 3;
    v[3] = 4;
    v[5] = 5;
    v[6] = 6;
    v[7] = 7;
    v[8] = 8;

    printf("%d\n", binsearch(3, v, MAXTEST));
    /*
    for (int i = 0; i < MAX; ++i)
    {
        v[i] = i;
    }
    printf("%d\n", binsearch(2, v, MAX));
    printf("%d\n", binsearch(3, v, MAX));
    printf("%d\n", binsearch(4, v, MAX));
    printf("%d\n", binsearch(100000, v, MAX));
    printf("%d\n", binsearch(888888, v, MAX));
    printf("%d\n", binsearch(10000000, v, MAX));
    */
}

int binsearch(int x, int v[], int n)
{
    int low, high, mid;
    low = 0;
    high = n - 1;
    // printf("low %d\n", low);
    // printf("mid %d\n", mid);
    // printf("high %d\n", high);
    while (low <= high) {
        mid = (low + high) / 2;
        if (x < v[mid]) {
            high = mid - 1;
        }
        else if (x > v[mid]) {
            low = mid + 1;
        }
        else {
            return mid;
        }
    }
    return -1; /* no match */
}
