#ifndef FILA_H
#define FILA_H

typedef struct No {
    int valor;
    struct No* prox;
} No;

typedef struct {
    No* inicio;
    No* fim;
} Fila;

Fila* criarFila();
int estaVazia(Fila* f);
void enqueue(Fila* f, int valor);
int dequeue(Fila* f);
void exibirFila(Fila* f);
int contarElementos(Fila* f);
int primeiroElemento(Fila* f);

#endif