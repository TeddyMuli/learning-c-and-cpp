#include <stdio.h>

int main(void) {
    char planets[][8] = {"Venus", "Mercury"};
    char *p_1 = *planets;
    char **p = &p_1;
    
    int nums[][2] = {{1,2}, {3,4}, {5,6}};
    int *x = *nums;
    int **y = &x;
         
    printf("p: %s\n", *p);
    int len = sizeof(planets) / sizeof(planets[0]);
    printf("len: %d\n", len);
    for (int i = 0; i < len; i++)
        printf("%s\n", planets[i]);
    
    return 0;
}
