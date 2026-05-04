#ifndef INVENTARIO_H
#define INVENTARIO_H

#define MAX 10
#define TAM_NOMBRE 50

void limpiarEntrada();
void cargarProductos(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int *n);

float obtenerTotal(float precios[MAX], int n);
float obtenerPromedio(float precios[MAX], int n);

void mostrarExtremos(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int n);
int buscar(char nombres[MAX][TAM_NOMBRE], int n, char objetivo[TAM_NOMBRE]);

void agregarProducto(char nombres[MAX][TAM_NOMBRE], float precios[MAX], int *n);

#endif