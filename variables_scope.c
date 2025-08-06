#include <stdio.h>

int globalVar = 10; // Global variable

void testFunction() {
    static int staticVar = 0; // Static retains value across calls
    int localVar = 5;         // Local variable

    printf("Inside function: global = %d, local = %d, static = %d\n", globalVar, localVar, staticVar);
    staticVar++;
}

int main() {
    printf("Global in main: %d\n", globalVar);
    for (int i = 0; i < 3; i++) {
        testFunction();
    }
    return 0;
}
