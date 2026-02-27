#include <cstddef>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
	int *arr = (int *)malloc(3 * sizeof(int));
	if (arr == NULL) return EXIT_FAILURE;
	
	arr[0] = 10; arr[1] = 11; arr[2] = 12;
	
	
	int *new_arr = (int *)realloc(arr, 5 * sizeof(int));
	if (new_arr == NULL) return EXIT_FAILURE;
	arr = new_arr;
	
	arr[3] = 13; arr[4] = 14;
	
	free(arr);
	arr = NULL;
	
	return 0;
}
