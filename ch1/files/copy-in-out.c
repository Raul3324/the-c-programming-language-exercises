#include <stdio.h>

int main() {
    int c, prev;
    prev = getchar();
    putchar(prev);

    while ((c = getchar()) != EOF) {
        if (c != ' ')
            putchar(c);
        else
            if (prev != ' ')
                putchar(c);
        
        prev = c;
    }
}