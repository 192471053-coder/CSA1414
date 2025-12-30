#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int i;

    printf("Enter a line of code:\n");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        if(isalpha(str[i]) || str[i]=='_')
            printf("%c : Identifier\n", str[i]);
        else if(isdigit(str[i]))
            printf("%c : Constant\n", str[i]);
        else if(str[i]=='+'||str[i]=='-'||str[i]=='*'||str[i]=='/')
            printf("%c : Operator\n", str[i]);
    }
    return 0;
}

