#include <stdio.h>
#define NUM_ROWS 10
#define NUM_COLS 10

int sum_two_dimensional_array(int *p, int len) {
    int sum = 0;
    
    for (int i = 0; i < len; i++)
        sum += *(p+i);
    
    return sum;
}

int main(void) {
    int a[NUM_ROWS][NUM_COLS] = 
        {{1, 1, 1, 1, 1, 0, 1, 1, 1},
        {0, 1, 0, 1, 0, 1, 0, 1, 0},
        {0, 1, 0, 1, 1, 0, 0, 1, 0},
        {1, 1, 0, 1, 0, 0, 0, 1, 0},
        {1, 1, 0, 1, 0, 0, 1, 1, 1}};
        
    printf("The sum is %d\n", sum_two_dimensional_array(a[0], NUM_COLS*NUM_ROWS));
    return 0;
}
