#include <stdio.h>

int main(void) {
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr_to_element = arr;
    int (*ptr_to_array)[5] = &arr;

    printf("Pointer to element: %d\n", *ptr_to_element);
    printf("Pointer to array: %d\n", (*ptr_to_array)[1]);
    printf("After increment\n");
    printf("Pointer to element: %p\n", ptr_to_element+1);
    printf("Pointer to array: %p\n", ptr_to_array+1);

    return 0;
}
