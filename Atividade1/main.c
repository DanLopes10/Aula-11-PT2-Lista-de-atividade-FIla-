#include <stdio.h>
#include "fila.h"

int main(){
    Fila* f = criarFila();

    enqueue(f, 10 );
    enqueue(f, 20);
    enqueue(f, 30);

    exibirFila(f);

    printf("%d\n", contarElementos(f));
    printf("%d\n", primeiroElemento(f));
    printf("%d\n", dequeue(f));
    exibirFila(f);

    return 0;
}




