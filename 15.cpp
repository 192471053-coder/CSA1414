#include <stdio.h>

int main() {
    char str[300];
    int c=0,w=0,l=1,i;

    fgets(str,sizeof(str),stdin);

    for(i=0;str[i]!='\0';i++) {
        c++;
        if(str[i]==' ') w++;
        if(str[i]=='\n') l++;
    }

    printf("Characters: %d\nWords: %d\nLines: %d", c, w+1, l);
    return 0;
}

