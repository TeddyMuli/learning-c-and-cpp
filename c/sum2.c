#include <stdio.h>
#include <limits.h>

int main(void) {
    long n, sum=0;

    printf("Enter a value to sum, 0 to terminate > ");

    scanf("%ld", &n);

    while (n != 0) {
        sum += n;
        scanf("%ld", &n);
    }

    printf("Sum: %ld\n", sum);
    return 0;
}
