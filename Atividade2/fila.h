#ifndef FILA_H
#define FILA_H

#include <stdbool.h>

typedef struct Node {
    int valor;
    struct Node* proximo;
} Node;

typedef struct {
    Node* frente;
    Node* tras;
} Fila;

void inicializarFila(Fila* f);
bool estaVazia(Fila* f);
void enfileirar(Fila* f, int valor);
int desenfileirar(Fila* f);
void liberarFila(Fila* f);
void imprimirFila(Fila* f);

void enfileirarComPrioridade(Fila* f, int valor);
void inverterFila(Fila* f);
Fila* copiarFila(Fila* f);
Fila* concatenarFilas(Fila* f1, Fila* f2);

#endif