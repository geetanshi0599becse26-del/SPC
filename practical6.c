#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    float x = 5.5;
    char ch = 'A';
    double d = 12.345;
    short int s = 100;
    long int l = 100000L;

    // Display sizes of different data types
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));

    // Perform arithmetic operations
    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
