#include <stdio.h>

int main(int argc, char *argv[]) {
    char **p;
    
    for (p = &argv[1]; *p != NULL; p++) {
        printf("Argument %ld: %s\n", (p - &argv[1] + 1), *p);
    }
}
