#include <stdio.h>
#include "converter.h"
#include <locale.h>

int main() {
	setlocale(LC_ALL, "");
    int choice;

    do {
        printf("\n=== Conversor de Unidades ===\n");
        printf("1 - Comprimento\n2 - Peso\n3 - Temperatura\n0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: convert_length(); break;
            case 2: convert_weight(); break;
            case 3: convert_temperature(); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opção inválida.\n");
        }
    } while (choice != 0);

    return 0;
}
