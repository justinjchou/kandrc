// Exercise 3-1. Our binary search makes two tests inside the loop, when one would suffice (at the price of more tests outside.) Write a version with only one test inside the loop and measure the difference in run-time.

#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int binsearch(int x, int v[], int n);

int main()
{
    int v[MAX];
    v[0] = 1;
    v[1] = 22;
    v[2] = 333;
    v[3] = 444;
    v[4] = 5555;
    printf("%d\n", binsearch(123, v, MAX));
}

int binsearch(int x, int v[], int n)
{
    int low, high, mid;
    low = 0;
    high = n - 1;
    while (low <= high) {
        // printf("low %d\n", low);
        mid = (low + high) / 2;
        // printf("mid2 %d\n", mid);
        if (x < v[mid]) {
            high = mid - 1;
        }
        else if (x > v[mid]) {
            low = mid + 1;
            printf("low %d\n", low);
        }
        else {
            return mid;
        }
    }
    return -1; /* no match */
}
