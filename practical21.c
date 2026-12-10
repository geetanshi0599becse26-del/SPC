
#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    auto int a = 10;
    static int b = 20;
    register int c = 30;
    extern int x;

    printf("\nAuto variable = %d", a);
    printf("\nStatic variable = %d", b);
    printf("\nRegister variable = %d", c);
    printf("\nExtern variable = %d\n", x);

    a++;
    b++;
    c++;
}

int main()
{
    printf("First Function Call:");
    display();

    printf("\nSecond Function Call:");
    display();

    return 0;
}
