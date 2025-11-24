
#include <stdio.h>
#include "prueba.h"

int main() {
    int n;
    float ventas[MAX_DIAS];
    int opcion;

    do {
        printf("\n--- Menu de Registro de Ventas ---\n");
        printf("1. Registrar ventas\n");
        printf("2. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                do {
                    printf("Cuantos dias deseas registrar? (max %d): ", MAX_DIAS);
                    scanf("%d", &n);
                    if(n < 1 || n > MAX_DIAS){
                        printf("Error: Debes ingresar un numero entre 1 y %d.\n", MAX_DIAS);
                    }
                } while(n < 1 || n > MAX_DIAS);

                ingresarVentas(ventas, n);

                float total = calcularTotal(ventas, n);
                float promedio = calcularPromedio(ventas, n);
                float maxima = ventaMaxima(ventas, n);

                mostrarResultados(total, promedio, maxima);
                break;
            case 2:
                printf("Saliendo del programa.\n");
                break;
            default:
                printf("Opcion no valida. Intente otra vez.\n");
        }
    } while(opcion != 2);

    return 0;
}