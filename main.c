#include <stdio.h>
#include <string.h>
#include "inventario.h"

int main() {

    char nombres[MAX][TAM_NOMBRE];
    float precios[MAX];
    int n = 0; // ahora empieza vacío
    int opcion;
    char buscado[TAM_NOMBRE];

    printf("===== INVENTARIO DE TIENDA =====\n\n");

    do {
        printf("\n------ MENU ------\n");
        printf("1. Agregar nuevo producto\n");
        printf("2. Total del inventario\n");
        printf("3. Producto mas caro y mas barato\n");
        printf("4. Promedio de precios\n");
        printf("5. Buscar producto\n");
        printf("6. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        limpiarEntrada();

        switch (opcion) {

            case 1:
                agregarProducto(nombres, precios, &n);
                break;

            case 2:
                if (n == 0) {
                    printf("\nNo hay productos registrados.\n");
                } else {
                    printf("\nTotal: %.2f\n", obtenerTotal(precios, n));
                }
                break;

            case 3:
                if (n == 0) {
                    printf("\nNo hay productos registrados.\n");
                } else {
                    mostrarExtremos(nombres, precios, n);
                }
                break;

            case 4:
                if (n == 0) {
                    printf("\nNo hay productos registrados.\n");
                } else {
                    printf("\nPromedio: %.2f\n", obtenerPromedio(precios, n));
                }
                break;

            case 5:
                if (n == 0) {
                    printf("\nNo hay productos registrados.\n");
                } else {
                    printf("\nNombre a buscar: ");
                    fgets(buscado, TAM_NOMBRE, stdin);
                    buscado[strcspn(buscado, "\n")] = '\0';

                    int pos = buscar(nombres, n, buscado);

                    if (pos != -1) {
                        printf("Encontrado: %s ($%.2f)\n", nombres[pos], precios[pos]);
                    } else {
                        printf("No existe ese producto.\n");
                    }
                }
                break;

            case 6:
                printf("\nFin del programa.\n");
                break;

            default:
                printf("\nOpcion incorrecta.\n");
        }

    } while (opcion != 6);

    return 0;
}