#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

uint64_t setbits(uint64_t x, uint64_t p, uint64_t n, uint64_t y) {
	uint64_t m = -1 << (p - n) & ~(-1 << p);
	return (x & ~m) | (y & m);
}

int main(int argc, char** argv) {
	srand(time(0));
	uint64_t t = 1;
	for (uint64_t i = 0; i < argc; i++) {
		if (!strcmp(argv[i], "-t")) {
			if (i + 1 < argc) {
				t = atoi(argv[i + 1]);
			} else {
				fprintf(stderr, "%s: incorrect flag usage: must be an integer > 0, found nothing\n", argv[0]);
				return 1;
			}
		}
	}
	for (uint64_t i = 0; i < t; i++) {
		uint64_t x, p, n, y;
		x = rand() & 0xff;
		y = rand() & 0xff;
		p = rand() & 0xf;
		n = rand() & 0xf;
		while (n >= p) n = rand() & 0xf;
		printf("setbits(%lu, %lu, %lu, %lu) = %lu\n", x, p, n, y, setbits(x, p, n, y));
	}
}
