#include <stdio.h>

int main() {
    char str[200];
    int i;

    fgets(str, sizeof(str), stdin);

    for(i=0; str[i]!='\0'; i++) {
        if(str[i]!=' ' && str[i]!='\t' && str[i]!='\n')
            printf("%c", str[i]);
    }
    return 0;
}

