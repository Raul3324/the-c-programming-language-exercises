#include <stdio.h>

#define ASCII_INT_TO_CHAR 97

int main() {
    int letter_freq[26];
    for (int i = 0; i < 26; i++)
        letter_freq[i] = 0;

    char c;
    while ((c = getchar()) != EOF) {
        letter_freq[c-ASCII_INT_TO_CHAR]++;
    }

    for (int i = 0; i < 26; i++)
        printf("Letter %c count %d\n", i+ASCII_INT_TO_CHAR, letter_freq[i]);
}