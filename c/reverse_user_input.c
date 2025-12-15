#include <stdio.h>
# define N 10

int main() {
    // Create a program that asks the user to input 10 numbers
    // Print the numbers the user entered in reversse
    
    int nums[N] = {};
    
    printf("Enter 10 numbers:\n");
    for (int i = 0; i < N; i++)
        scanf("%d", &nums[i]);
    
    for (int i = 9; i >= 0; i--)
        printf("%d ", nums[i]);
    printf("\n");
    
    return 0;
}
