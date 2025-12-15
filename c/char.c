#include <stdio.h>

int main() {
    int i;
    char ch;
    
    i = 'a';
    printf("i is %d\n", i);
    ch = 65;
    printf("ch is %c\n", ch);
    ch = ch + 1;
    printf("ch is %c\n", ch);
    ch++;
    printf("ch is %c\n", ch);
}
