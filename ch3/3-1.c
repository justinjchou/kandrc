#include "stdio.h"

#define ELEMENTS 10000

int binsearch(int x, int v[], int n);

int main()
{
    int v[ELEMENTS];
    for (int i = 0; i < ELEMENTS; ++i)
        v[i] = i;
    printf("%d\n", binsearch(1, v, ELEMENTS));
    printf("%d\n", binsearch(2, v, ELEMENTS));
    printf("%d\n", binsearch(3, v, ELEMENTS));
    printf("%d\n", binsearch(9, v, ELEMENTS));
    printf("%d\n", binsearch(5000, v, ELEMENTS));
    printf("%d\n", binsearch(7500, v, ELEMENTS));
}

/* binsearch: find x in v[0] <= v[1] <= ... <= v[n-1] */
int binsearch(int x, int v[], int n)
{
    int low, high, mid;
    low = 0;
    high = n - 1;

    while (low < high) {
        mid = (low + high) / 2;
        if (x <= v[mid])
            high = mid;
        else
            low = mid + 1;
    }
    return (v[low] == x) ? low : -1;
}
