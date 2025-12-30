#include <stdio.h>
#include <string.h>

int main() {
    char num[15];
    scanf("%s",num);

    if(strlen(num)==10 && num[0]>='6')
        printf("Valid Mobile Number");
    else
        printf("Invalid Mobile Number");

    return 0;
}
\
