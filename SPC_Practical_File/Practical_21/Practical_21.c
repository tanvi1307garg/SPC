#include <stdio.h>

int g = 100;

void counter(void)
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    extern int ext;

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nextern variable ext = %d\n", ext);
    printf("global variable g   = %d\n", g);
    return 0;
}

int ext = 500;
