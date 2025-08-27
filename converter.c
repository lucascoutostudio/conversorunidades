#include <stdio.h>
#include "converter.h"

void convert_length() {
    float value;
    int option;
    printf("\n[Comprimento] Digite o valor em metros: ");
    scanf("%f", &value);

    printf("Escolha a unidade de destino:\n");
    printf("1 - Centímetros\n2 - Milímetros\n3 - Polegadas\n4 - Pés\n");
    scanf("%d", &option);

    switch (option) {
        case 1: printf("Resultado: %.2f cm\n", value * 100); break;
        case 2: printf("Resultado: %.2f mm\n", value * 1000); break;
        case 3: printf("Resultado: %.2f in\n", value * 39.3701); break;
        case 4: printf("Resultado: %.2f ft\n", value * 3.28084); break;
        default: printf("Opção inválida.\n");
    }
}

void convert_weight() {
    float value;
    int option;
    printf("\n[Peso] Digite o valor em kg: ");
    scanf("%f", &value);

    printf("Escolha a unidade de destino:\n");
    printf("1 - Gramas\n2 - Libras\n");
    scanf("%d", &option);

    switch (option) {
        case 1: printf("Resultado: %.2f g\n", value * 1000); break;
        case 2: printf("Resultado: %.2f lb\n", value * 2.20462); break;
        default: printf("Opção inválida.\n");
    }
}

void convert_temperature() {
    float value;
    int option;
    printf("\n[Temperatura] Digite o valor em Celsius: ");
    scanf("%f", &value);

    printf("Escolha a unidade de destino:\n");
    printf("1 - Fahrenheit\n2 - Kelvin\n");
    scanf("%d", &option);

    switch (option) {
        case 1: printf("Resultado: %.2f °F\n", (value * 9/5) + 32); break;
        case 2: printf("Resultado: %.2f K\n", value + 273.15); break;
        default: printf("Opção inválida.\n");
    }
}
