#include <stdio.h>
#include <ctype.h>
#include <string.h>   // ? REQUIRED for strchr()

int main() {
    char str[200];
    int v = 0, c = 0, i;

    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        if(isalpha(str[i])) {
            if(strchr("aeiouAEIOU", str[i]) != NULL)
                v++;
            else
                c++;
        }
    }

    printf("Vowels: %d\nConsonants: %d", v, c);
    return 0;
}

