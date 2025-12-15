#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n <= 1)
        return false;
    
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    
    return true;
}

int main(void) {
    int n;
    
    printf("***Prime Number Detector***\n\n");
    printf("Enter a number > ");
    scanf("%d", &n);
    
    if (is_prime(n))
        printf("%d is a prime number!", n);
    else
        printf("%d is not a prime number!", n);
    
    printf("\n");
    return 0;
}
