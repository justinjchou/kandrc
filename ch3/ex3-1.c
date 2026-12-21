// Exercise 3-1. Our binary search makes two tests inside the loop, when one would suffice (at the price of more tests outside.) Write a version with only one test inside the loop and measure the difference in run-time.

#include <stdio.h>
#include <stdlib.h>
// #define MAX 10000000
#define MAXTEST 1000

// int v[MAX];
int v[MAXTEST];
int x = MAXTEST;

int binsearch(int x, int v[], int n);

int main()
{
    for (int i = 0; i < 1000; ++i)
    {
        v[i] = i;
    }

    printf("%d\n", binsearch(3, v, MAXTEST));
    printf("%d\n", binsearch(4, v, MAXTEST));
    printf("%d\n", binsearch(x, v, MAXTEST));
}

int binsearch(int x, int v[], int n)
{
    int low, high, mid;
    low = 0;
    high = n - 1;


    mid = (low + high) / 2;
    if (x <= v[mid]) {
	    while (low < high) {
		    high = mid;
	    }
    }
    else {
	    low = mid + 1;
    }
    if (v[low] == x) {
	    return low;
    }
    /*
    while (low <= high) {
        mid = (low + high) / 2;
        if (x < v[mid])
            high = mid - 1;
        else if (x > v[mid])
            low = mid + 1;
        else 
            return  mid;
    }
    */
    return -1; /* no match */
}
