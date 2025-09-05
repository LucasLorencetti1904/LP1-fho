#include <stdio.h>

// Verificar se a bola bateu dentro ou fora da quadra, dado os eixos

struct quadra {
    int x;
    int y;
} typedef Quadra;

struct ponto {
    int x;
    int y;
} typedef Ponto;

int main() {
    Quadra quadra;
    Ponto pontoDaBola;

    quadra.x = 432;
    quadra.y = 468; 

    scanf("%d", &pontoDaBola.x);
    scanf("%d", &pontoDaBola.y);

    if ((pontoDaBola.x > quadra.x || pontoDaBola.y > quadra.y) || (pontoDaBola.x < quadra.x || pontoDaBola.y < quadra.y)) {
        printf("fora\n");
        return 0;
    }

    printf("dentro\n");

    return 0;
}