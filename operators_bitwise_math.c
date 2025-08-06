#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Arithmetic:\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\nBitwise:\n");
    printf("a = %d, b = %d\n", a, b);
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("b << 1 = %d\n", b << 1);
    printf("b >> 1 = %d\n", b >> 1);

    return 0;
}
