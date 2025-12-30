#include <stdio.h>

struct sym {
    char name[20];
    int addr;
};

int main() {
    struct sym s[10];
    int n,i;

    printf("Enter number of symbols: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        scanf("%s %d", s[i].name, &s[i].addr);
    }

    printf("Symbol Table:\n");
    for(i=0;i<n;i++) {
        printf("%s\t%d\n", s[i].name, s[i].addr);
    }
    return 0;
}

