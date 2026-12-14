#include <stdio.h>

#define TABSTOPS 4
#define MAXLINE 1000

int getaline(char line[], int maxline);

int main() {
    int len;
    char line[MAXLINE];

    while ((len = getaline(line, MAXLINE)) > 0) {
        printf("%s", line);
    }
    return 0;
}

int getaline(char s[], int lim) {
    int c, i;

    for (i = 0; i < lim-1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        if (c == '\t')
            for (int j = 0; j < TABSTOPS; ++j) {
                s[i] = ' ';
                ++i;
            }
        else
            s[i] = c;
    }
    if (c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0';
    return i;
}