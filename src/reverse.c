#include "reverse.h"

int reverse_array(char **array, int size)
{
	int i, j;
	char *tmp = NULL;

	if (!array || size < 1)
		return -1;
	
	i = 0;
	j = size - 1;

	while (i < j) {
		tmp = array[i];
		array[i] = array[j];
		array[j] = tmp;
		++i;
		--j;
	}
	

	return 0;
}
