#include <stdio.h>
#include <stdbool.h>

// Printar se os 2 números recebidos são múltiplos

bool isMultiple(int v1, int v2);

int main() {
    int A;
    int B;

    scanf("%d", &A);
    scanf("%d", &B);

    if (isMultiple(A, B)) {
        printf("Sao Multiplos\n");
        return 0;
    }

    printf("Nao sao Multiplos\n");

    return 0;
}

bool isMultiple(int v1, int v2) {
    return ((v1 % v2) == 0 || (v2 % v1) == 0);
}