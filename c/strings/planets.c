#include <stdio.h>
#include <string.h>

#define NUM_PLANETS 8

int main(int argc, char **argv) {
    printf("Compiled on %s at %s\n\n", __DATE__, __TIME__);
    printf("%s is called\n", __func__);
    
    char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Sartun", "Uranus", "Neptune"};
    int j;
    
    for (int i = 1; i < argc; i++) {
        for (j = 0; j < NUM_PLANETS; j++) {
            if (strcmp(planets[j], argv[i]) == 0) {
                printf("%s is a planet.\n", argv[i]);
                break;
            }
        }
        if (j == NUM_PLANETS)
            printf("%s is not a planet.\n", argv[i]);
    }
    
    return 0;
}
