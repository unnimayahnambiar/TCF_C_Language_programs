#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
    printf("Integer Types:\n");
    printf("int: %lu bytes, Max: %d, Min: %d\n", sizeof(int), INT_MAX, INT_MIN);
    printf("short: %lu bytes\n", sizeof(short));
    printf("long: %lu bytes\n", sizeof(long));

    printf("\nFloating Point Types:\n");
    printf("float: %lu bytes, Max: %e\n", sizeof(float), FLT_MAX);
    printf("double: %lu bytes, Max: %e\n", sizeof(double), DBL_MAX);

    printf("\nCharacter Types:\n");
    char ch = 'A';
    printf("char: %lu bytes, Value: %c, ASCII: %d\n", sizeof(char), ch, ch);

    // Type casting demo
    int a = 5;
    float b = 2.0;
    float result = (float)a / b;
    printf("\nType Casting Result: %d / %.1f = %.2f\n", a, b, result);

    return 0;
}
