#include <stdio.h>

void count_spaces(char *s) {
    //int count = 0;
    
    for (; *s != '\0';s++)
        if (*s == ' ')
            *s = 'a';
}

int main(void) {
    char s[] = "hi my name is Ted";
    count_spaces(s);
    printf("The string is %s\n", s);
}
