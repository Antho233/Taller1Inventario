#include <stdio.h>
#include <string.h>
#include "inventario.h"

void limpiarEntrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void cargarProductos(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int *n) {

    do {
        printf("Cantidad de productos (1-10): ");
        scanf("%d", n);

        if (*n < 1 || *n > MAX) {
            printf("Valor invalido.\n");
        }

    } while (*n < 1 || *n > MAX);

    limpiarEntrada();

    for (int i = 0; i < *n; i++) {
        printf("\nProducto #%d\n", i + 1);

        printf("Nombre: ");
        fgets(nombres[i], TAM_NOMBRE, stdin);
        nombres[i][strcspn(nombres[i], "\n")] = '\0';

        printf("Precio: ");
        scanf("%f", &precios[i]);
        limpiarEntrada();
    }
}

float obtenerTotal(float precios[MAX], int n) {
    float suma = 0;

    for (int i = 0; i < n; i++) {
        suma += precios[i];
    }

    return suma;
}

float obtenerPromedio(float precios[MAX], int n) {
    if (n == 0) return 0;
    return obtenerTotal(precios, n) / n;
}

void mostrarExtremos(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int n) {
    int max = 0, min = 0;

    for (int i = 1; i < n; i++) {
        if (precios[i] > precios[max]) {
            max = i;
        }
        if (precios[i] < precios[min]) {
            min = i;
        }
    }

    printf("\nMas caro: %s ($%.2f)\n", nombres[max], precios[max]);
    printf("Mas barato: %s ($%.2f)\n", nombres[min], precios[min]);
}

int buscar(char nombres[MAX][TAM_NOMBRE], int n, char objetivo[TAM_NOMBRE]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(nombres[i], objetivo) == 0) {
            return i;
        }
    }
    return -1;
}

void agregarProducto(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int *n) {

    if (*n >= MAX) {
        printf("\nNo se pueden agregar mas productos (limite alcanzado).\n");
        return;
    }

    printf("\n--- NUEVO PRODUCTO ---\n");

    printf("Nombre: ");
    fgets(nombres[*n], TAM_NOMBRE, stdin);
    nombres[*n][strcspn(nombres[*n], "\n")] = '\0';

    printf("Precio: ");
    scanf("%f", &precios[*n]);
    limpiarEntrada();

    (*n)++;

    printf("Producto agregado correctamente.\n");
}