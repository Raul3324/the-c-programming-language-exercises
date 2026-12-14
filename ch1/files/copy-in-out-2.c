#include <stdio.h>

int main() {
    int c;

    while ((c = getchar()) != EOF) {
        switch (c)
        {
        case '\t':
            /* code */
            putchar('\\');
            putchar('t');
            break;
        case '\b':
            putchar('\\');
            putchar('b');
        case '\\':
            putchar('\\');
            break;
        default:
            putchar(c);
            break;
        }
    }
}