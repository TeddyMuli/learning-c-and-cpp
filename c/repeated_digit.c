#include <stdio.h>
#include <stdbool.h>

int main() {
    bool digit_seen[10] = {false};
    long num;
    int rem;

    printf("Enter a number > ");
    scanf("%ld", &num);

    while (num > 0) {
        rem = num % 10;
        if (digit_seen[rem]) {
            printf("Reapeated digit found!\n");
            return 1;
        }
        digit_seen[rem] = true;
        num /= 10;
    }

    printf("No repeated number found!\n");

    return 0;
}
