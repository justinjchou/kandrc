#include <stdio.h>
#include <limits.h>

unsigned int setbits(unsigned int x, int p, int n, unsigned int y);

int main(void)
{
    unsigned int x = 185;
    unsigned int y = 218;
    int p = 4;
    int n = 3;

    printf("%u\n", setbits(x, p, n, y));
    printf("Unsigned int %lu\n", sizeof(unsigned int));
    return 0;
}

unsigned int setbits(unsigned int x, int p, int n, unsigned int y)
{
    int shift = p + 1 - n;
    unsigned int mask;

    // Accounts for edges cases of n < 0, etc.
    if (n < 0 || p < 0 || n > p + 1 ||
        p >= sizeof(unsigned int) * CHAR_BIT)
        return x;

    mask = (n == sizeof(unsigned int) * CHAR_BIT)
           ? ~0u
           : (1u << n) - 1u;

    return ((((x >> shift) ^ y) & mask) << shift) ^ x;
}
