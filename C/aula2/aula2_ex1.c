#include <stdio.h>

// Calcular consumo de litros por quilômetro, dado a distância e o combustível

int main() {
    int distanceInKm;
    float fuel;

    scanf("%d", &distanceInKm);
    scanf("%f", &fuel);

    float KmPerL = distanceInKm / fuel;

    printf("%.3f km/l\n", KmPerL);

    return 0;
}