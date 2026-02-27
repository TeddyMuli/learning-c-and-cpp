#include <stdarg.h>
#include <stdio.h>

int sum_F(int first_number, ...) {
	va_list args;
	int total = first_number;
	int current;

	va_start(args, first_number);

	while ((current = va_arg(args, int)) != 0) {
		total += current;
	}

	va_end(args);
	return total;
}

int main(void) {
	int sum = sum_F(1, 2, 10, 30, 0);
	printf("The sum is %d\n", sum);
	
	return 0;
}
