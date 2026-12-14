#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
    unsigned int x = 0;

    // this line gives us 11111... 32 times which is a negative number,
    unsigned int max_int = ~x;
    // so we right shift by 1 to get a 0 in the first position (positive)
    max_int = max_int >> 1;
    int min_int = ~max_int;
    printf("max %i min %i\n", max_int, min_int);


    unsigned int max_unsigned_int = ~0 >> 1;
    printf("max unsigned int %u\n", max_unsigned_int);


    unsigned char max_unsigned_char = ~'\0';
    unsigned char max_char = max_unsigned_char >> 1;
    signed char min_char = ~max_char;
    printf("max char %d min char %d\n", max_char, min_char);

    return 0;
}