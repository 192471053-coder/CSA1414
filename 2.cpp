#include <stdio.h>
#include <string.h>

int main() {
    char line[200];
    fgets(line, sizeof(line), stdin);

    if(line[0]=='/' && line[1]=='/')
        printf("Single line comment");
    else if(line[0]=='/' && line[1]=='*')
        printf("Multi-line comment");
    else
        printf("Not a comment");

    return 0;
}

