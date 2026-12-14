#include <stdio.h>

#define IN 1
#define OUT 0

int main() {
    int c, len, state, nw;

    state = OUT;
    nw = 0;
    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t')
            state = OUT;
        else if (state == OUT) {
            state = IN;
            ++nw;
        }
    }
    printf("words: %d", nw);

    int lengths[nw];
    for (int i = 0; i < nw; ++i)
        lengths[i] = 0;
    
    state = OUT;
    int current_word = 0;
    while ((c = getchar()) != EOF) {
        lengths[current_word] += 1;
        printf("current_word %d", current_word);
        if (c == ' ' || c == '\n' || c == '\t') {
            state = OUT;
            ++current_word;
        }
        else if (state == OUT) {
            state = IN;
        }
    }

    for (int i = 0; i < nw; ++i) {
        for (int j = 0; j < lengths[i]; ++j) 
            printf("=");
        printf("\n");
    }
}