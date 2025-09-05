#include <stdio.h>

// Calcular preço das duas peças com o valor unitário e quantidade

typedef struct Peca {
    int codigo;
    int quantidade;
    float preco;
} Peca;

float juntarPecasECalcularTotal(Peca pecas[]);
float calcularValorTotal(Peca peca);

int main() {
    Peca pecas[2];

    float custoTotal = juntarPecasECalcularTotal(pecas);

    printf("VALOR A PAGAR: R$ %.2f\n", custoTotal);

    return 0;
}

float juntarPecasECalcularTotal(Peca pecas[]) {
    float total = 0.00;

    for (int i = 0; i < 2; i++) {
        scanf("%d %d %f", &pecas[i].codigo, &pecas[i].quantidade, &pecas[i].preco);

        total += calcularValorTotal(pecas[i]);
    }

    return total;
}

float calcularValorTotal(Peca peca) {
    return peca.preco * peca.quantidade;
}