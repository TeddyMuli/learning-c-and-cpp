#include <stdio.h>

int main(void) {
    char str[4];
    char *p;
    p = str;
    p[0] = 'a';
    p[1] = 'b';
    p[2] = 'c';
    p[3] = '\0';
    printf("String: %s\n", p);
    
    return 0;
}
