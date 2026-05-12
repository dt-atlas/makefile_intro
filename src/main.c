#include <stdio.h>
#include <stdlib.h>
#include "reverse.h"

int main(int argc, char **argv)
{
	int i;

	if (argc < 2) {
		fprintf(stderr, "Usage: %s STRINGS...\n", argv[0]);
		exit(EXIT_FAILURE);
	}

	reverse_array(argv + 1, argc - 1);

	for (i = 1; i < argc; ++i) {
		printf("%s ", argv[i]);
	}

	printf("\n");

	return 0;
}
