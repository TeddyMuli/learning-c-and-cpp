#include <stdio.h>

// decompose function prototype
void decompose(double x, long *int_part, double *fract_part);

int main(void) {
    long i;
    double j;
    decompose(3.14159, &i, &j);
    
    printf("Int part: %ld\n", i);
    printf("Fractional part: %lf\n", j);
}

void decompose(double x, long *int_part, double *fract_part) {
    *int_part = (long) x;
    *fract_part = x - *int_part;
}
