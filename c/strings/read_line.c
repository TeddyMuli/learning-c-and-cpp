#include <stdio.h>
int read_line(char str[], int n) {
    int ch, i = 0;
    
    while ((ch = getchar()) != '\n') {
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\0';
    return i;
}

int main(void) {
    int n = 20;
    char str[n];
    printf("Enter a sentence > ");
    int characters = read_line(str, n);
    printf("The sentence: %s\n.The number of characters: %d\n", str, characters);
}
