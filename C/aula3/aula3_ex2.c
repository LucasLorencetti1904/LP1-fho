#include <stdio.h>

// Printar resultado de operação (com estrutura SWITCH)

void printResult(float n1, float n2, int operation);

int main() {
    float n1;
    float n2;
    int operation;

    printf("First Value: ");
    scanf("%f", &n1);

    printf("Second Value: ");
    scanf("%f", &n2);

    printf("Operation: ");
    scanf("%d", &operation);

    printResult(n1, n2, operation);

    return 0;
}

void printResult(float n1, float n2, int operation) {
    switch (operation) {
        case 1:
            printf("%.2f", n1 + n2);
            break;
        case 2:
            printf("%.2f", n1 - n2);
            break;
        case 3:
            printf("%.2f", n1 * n2);
            break;
        case 4:
            printf("%.2f", n1 / n2);
            break;
        default:
            printf("Invalid Operation...");
    }
}