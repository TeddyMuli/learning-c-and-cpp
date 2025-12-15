#include <stdio.h>

int main(void) {
    int n, sum=0;

    printf("Enter a value to sum, 0 to terminate > ");

    scanf("%d", &n);

    while (n != 0) {
        sum += n;
        scanf("%d", &n);
    }

    printf("Sum: %d\n", sum);
    return 0;
}
