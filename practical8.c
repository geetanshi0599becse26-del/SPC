#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int maximum;
    int num = 65;
    float f = 12.75;
    char ch = 'A';

    // Find the maximum of three numbers
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", maximum);

    // Demonstrate type casting
    printf("\nType Casting:\n");
    printf("Integer to float = %.2f\n", (float)num);
    printf("Float to integer = %d\n", (int)f);
    printf("Character to integer = %d\n", (int)ch);
    printf("Integer to character = %c\n", (char)num);

    return 0;
}
