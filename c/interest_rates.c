#include <stdio.h>

#define INITIAL_VALUE 100.00
#define NUM_RATES ((int) (sizeof(values) / sizeof(values[0])))

/**
 * A program that receives input: no_of_years and interest rate
 * and calculates the values at the end of each year
 * 
 */
int main(void) {
    int no_of_years;
    double interest_rate, values[5];
    
    printf("Enter the number of years > ");
    scanf("%d", &no_of_years);
    
    printf("Enter the interest rates > ");
    scanf("%lf", &interest_rate);
    
    printf("\nYears");
    for (int i = 0; i < NUM_RATES; i++) {
        printf("%7.2lf", i + interest_rate);
        values[i] = INITIAL_VALUE;
    }
    
    printf("\n");
    
    for (int year = 1; year <= no_of_years; year++) {
        printf("%3d   ", year);
        
        for (int i = 0; i < NUM_RATES; i++) {
            values[i] += (interest_rate + i) / 100.0 * values[i];
            printf("%7.2lf", values[i]);
        }
        printf("\n");
    }
    
    return 0;
}
