#include <stdarg.h>
#include <stdio.h>

int sum_F(int count, ...) {
	int total = 0;
	va_list args;
	va_start(args, count);
	
	for (int i = 0; i < count; i++) {
		total += va_arg(args, int);
	}
	
	va_end(args);

	return total;
}

int main(void) {
	int sum = sum_F(5, 1, 2, 3, 4, 5);
	printf("The sum is: %d\n", sum);
	return 0;
}
