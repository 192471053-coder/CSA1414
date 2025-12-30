#include <stdio.h>

int main() {
    printf("After removing left recursion:\n");
    printf("L -> S L'\n");
    printf("L' -> , S L' | e\n");
    return 0;
}

