#include <stdio.h>

int main(void) {
    char *s = "hi my name is ted";
    for (char *p = s; *p != '\0'; p++)
        if (*p != ' ')
            printf("%c\n", *p);
        else
             *p='a';
}
