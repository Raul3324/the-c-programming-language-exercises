#include <stdio.h>
#define MAXLINE 1000 /* max input line size */

int getaline(char line[], int maxline);
void reverse(char to[], char from[], int length);

/* print longest input line */
int main() {
    int len; // current line length
    char line[MAXLINE]; // current input line

    while ((len = getaline(line, MAXLINE)) > 0) {
        // BUGGY
        char reversed[len];
        reverse(reversed, line, len);
        printf("%s", reversed);
    }

    return 0;
}

/* getline: read a line into s, return its length */
int getaline(char s[], int lim) {
    int c, i;

    for (i = 0; i < lim-1 && (c = getchar()) != EOF && c != '\n'; ++i)
        s[i] = c;
    if (c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}

void reverse(char to[], char from[], int length) {
    for (int i = 0; i < length; i++)
        to[i] = from[length - i - 1];
}