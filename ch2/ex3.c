#include <stdio.h>
#include <ctype.h>
#include <math.h>

int htoi(char s[]);

int main() {
    char s[4] = "0x3F";
    char st[2] = "3F";
    printf("correct value: 63\n");
    printf("got value for 4 digits: %d\n", htoi(s));
    printf("got value for 2 digits: %d\n", htoi(st));
    return 0;
}

int htoi(char s[]) {
    int result = 0;
    int offset = 0;
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
        offset = 2;

    for (int i = 0; i < 2; ++i) {
        char c = s[offset + i];
        char digit;
        if (isdigit(c)) {
            digit = c - '0';
        }
        else {
            c = tolower(c);
            digit = c - 'a' + 10;
        }
        result += (digit * pow(16, 1-i));
    }
    return result;
}