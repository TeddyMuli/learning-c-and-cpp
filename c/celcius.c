#include <stdio.h>
#include <stdbool.h>

#define FREEZING_POINT 32.0f
#define SCALE_FACTOR (5.0f / 9.0f)

int main(void) {
    float farenheit, celcius;
    bool flag = false;

    printf("Enter farenheit temperature: ");
    scanf("%f", &farenheit);

    celcius = (farenheit - FREEZING_POINT) * SCALE_FACTOR;
    printf("Celcius Equivalent: %.1f\n\a", celcius);

    return 0;
}
