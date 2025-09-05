#include <stdio.h>
#include <stdbool.h>

// Verificar se o aluno está aprovado ou reprovado quando a nota é passada

int main() {
    float nota;

    printf("Insira a nota: ");
    scanf("%f", &nota);

    if (nota < 5) {
        printf("RE");
    }
    else if (nota < 3) {
        printf("Reprovado");
    }

    else {
        printf("Aprovado");
    }

    return 0;
}