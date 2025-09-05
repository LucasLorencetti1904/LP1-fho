#include <stdio.h>
#include <math.h>

// Calcular área a partir do valor do raio

double pegarArea(double pi, double raio);

int main() {
    const double PI = 3.14159;

    double raio;
    scanf("%lf", &raio);

    double area = pegarArea(PI, raio);

    printf("A=%.4lf\n", area);
    
    return 0;
}

double pegarArea(double pi, double raio) {
    return pi * (pow(raio, 2));
}