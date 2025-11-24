#include "prueba.h"
#include <stdio.h>


void ingresarVentas(float ventas[], int n) {
    for(int i = 0; i < n; i++) {
        do {
            printf("Ingrese monto de ventas del dia %d: ", i + 1);
            scanf("%f", &ventas[i]);
            if (ventas[i] < 0) {
                printf("El monto de la venta no puede ser negativo. Intente de nuevo.\n");
            }
        } while(ventas[i] < 0);
    }
}

float calcularTotal(float ventas[], int n) {
    float total = 0;
    for(int i = 0; i < n; i++) {
        total += ventas[i];
    }
    return total;
}

float calcularPromedio(float ventas[], int n) {
    float total = calcularTotal(ventas, n);
    return n ? total / n : 0;
}

float ventaMaxima(float ventas[], int n) {
    float maxima = ventas[0];
    for(int i = 1; i < n; i++) {
        if(ventas[i] > maxima) {
            maxima = ventas[i];
        }
    }
    return maxima;
}

void mostrarResultados(float total, float promedio, float maxima) {
    printf("\nResultados:\n");
    printf("Total de ventas: %.2f\n", total);
    printf("Promedio de ventas: %.2f\n", promedio);
    printf("Venta maxima: %.2f\n", maxima);
}

