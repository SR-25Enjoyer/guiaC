#include <stdio.h>

int main(void)
{
    char a = 50;
    short b = -5000;
    unsigned char c = 12;
    unsigned short d = 4533;
    int e = -123124129;
    unsigned f = 12312;
    long g = -13129038129381;
    unsigned long h = 123121234;

    printf("Char(%lu): %d \n", sizeof(a), a);
    printf("Short(%lu): %d \n", sizeof(b), b);
    printf("Unsigned Char(%lu): %d \n", sizeof(c), c);
    printf("Unsigned short(%lu): %d \n", sizeof(d), d);
    printf("Int(%lu): %d \n", sizeof(e), e);
    printf("Unsigned long(%lu): %lu \n", sizeof(h), h);
}
