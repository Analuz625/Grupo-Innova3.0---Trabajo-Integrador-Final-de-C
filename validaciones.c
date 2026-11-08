#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "validaciones.h"

void limpiar_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void pausar(void) {
    printf("\nPresione ENTER para continuar...");
    getchar();
}

int leer_entero(const char *mensaje, int min, int max) {
    int valor;
    char buffer[100];
    char extra;

    while (1) {
        printf("%s", mensaje);
        if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            if (sscanf(buffer, "%d %c", &valor, &extra) == 1) {
                if (valor >= min && valor <= max) {
                    return valor;
                }
                printf("[ERROR] El numero debe estar entre %d y %d.\n", min, max);
            } else {
                printf("[ERROR] Entrada invalida. Ingrese un numero entero valido.\n");
            }
        }
    }
}

double leer_double_positivo(const char *mensaje, double min_exclusivo) {
    double valor;
    char buffer[100];
    char extra;

    while (1) {
        printf("%s", mensaje);
        if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            if (sscanf(buffer, "%lf %c", &valor, &extra) == 1) {
                if (valor > min_exclusivo) {
                    return valor;
                }
                printf("[ERROR] El valor debe ser mayor a %.2f.\n", min_exclusivo);
            } else {
                printf("[ERROR] Entrada invalida. Ingrese un numero valido.\n");
            }
        }
    }
}