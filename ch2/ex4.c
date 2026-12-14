#include <stdio.h>

void squeeze(char s1[], char s2[]);

int main() {
    char s1[4] = "abcd";
    char s2[4] = "dcef";
    printf("Expected: ab\n");
    squeeze(s1, s2);
    printf("Got: %s\n", s1);
}

void squeeze(char s1[], char s2[]) {
    return;
}