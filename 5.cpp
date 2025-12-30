#include <stdio.h>

int main() {
    char str[200];
    int space=0, newline=0, i;

    fgets(str, sizeof(str), stdin);

    for(i=0; str[i]!='\0'; i++) {
        if(str[i]==' ') space++;
        if(str[i]=='\n') newline++;
    }

    printf("Spaces: %d\nNewlines: %d", space, newline);
    return 0;
}


