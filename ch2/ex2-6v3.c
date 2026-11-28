/* Exercise 2-6 */

#include <stdio.h>

unsigned setbits(unsigned int_tochange, int position, int rightmost, unsigned int_changer);

int main()
{
	printf("%d\n", setbits(180, 3, 13, 3));

}

unsigned setbits(unsigned int_tochange, int position, int rightmost, unsigned int_changer)
{
	unsigned mask = ((1u << rightmost) - 1u) << position;
	return (int_tochange & ~mask) | ((int_changer & ((1u << int_tochange) - 1u))) << position;
}
