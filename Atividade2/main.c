#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

int main() {
    Fila f1, f2;
    inicializarFila(&f1);
    inicializarFila(&f2);

    printf("--- Teste: Fila com Prioridade (f1) ---\n");
    enfileirarComPrioridade(&f1, 30);
    enfileirarComPrioridade(&f1, 10);
    enfileirarComPrioridade(&f1, 20);
    enfileirarComPrioridade(&f1, 5);
    imprimirFila(&f1);

    printf("\n--- Teste: Inverter Fila (f1) ---\n");
    inverterFila(&f1);
    imprimirFila(&f1);

    printf("\n--- Teste: Copiar Fila (f1 -> copia) ---\n");
    Fila* copia = copiarFila(&f1);
    imprimirFila(copia);

    printf("\n--- Teste: Concatenar (f1 + f2) ---\n");
    enfileirar(&f2, 50);
    enfileirar(&f2, 60);
    printf("Fila 2: ");
    imprimirFila(&f2);
    
    Fila* f3 = concatenarFilas(&f1, &f2);
    printf("Fila Concatenada (f3): ");
    imprimirFila(f3);

    liberarFila(&f1);
    liberarFila(&f2);
    liberarFila(copia);
    liberarFila(f3);
    free(copia);
    free(f3);

    return 0;
}