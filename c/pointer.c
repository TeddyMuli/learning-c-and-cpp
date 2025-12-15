#include <stdio.h>
#include <string.h>

int main(void) {
    char *s = "abc";
    // char *p = s;
    int len = strlen(s);
    
    /**
     * while (*p != '\0') {
         printf("%c", *p);
         p++;
     }
     */
    for (int i = 0; i < len; i++) {
        printf("%c", s[i]);
    }
    printf("\n");
}
