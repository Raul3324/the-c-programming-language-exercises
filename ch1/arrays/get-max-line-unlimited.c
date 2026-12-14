#include <stdio.h>
#define MAXLINE 10 /* max input line size */

int getaline(char line[], int maxline);
void copy(char to[], char from[]);

/* print longest input line */
int main() {
    int len; // current line length
    int max; // max line length seen
    char line[MAXLINE]; // current input line
    char longest[MAXLINE]; // longest line saved

    max = 0;
    while ((len = getaline(line, MAXLINE)) > 0) {
        char last_element = line[len - 1];
        while (last_element != '\n') {
            last_element = getchar();
            len++;
        }

        if (len > max) {
            max = len;
            copy(longest, line);
        }
    }

    if (max > 0) // if there was a line
        printf("length: %d string: %s (capped at %d)\n", max, longest, MAXLINE);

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

/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[]) {
    int i;

    i = 0;
    while ((to[i] = from[i]) != '\0')
        ++i;
}