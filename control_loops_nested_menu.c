#include <stdio.h>

int main() {
    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Check Odd/Even\n");
        printf("2. Sum of n natural numbers\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int num;
                printf("Enter number: ");
                scanf("%d", &num);
                printf("%d is %s\n", num, (num % 2 == 0) ? "Even" : "Odd");
                break;
            }
            case 2: {
                int n, sum = 0;
                printf("Enter n: ");
                scanf("%d", &n);
                for (int i = 1; i <= n; i++) sum += i;
                printf("Sum = %d\n", sum);
                break;
            }
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 3);
    return 0;
}
