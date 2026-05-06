#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

void inicializarFila(Fila* f) {
    f->frente = f->tras = NULL;
}

bool estaVazia(Fila* f) {
    return f->frente == NULL;
}

void enfileirar(Fila* f, int valor) {
    Node* novo = (Node*)malloc(sizeof(Node));
    novo->valor = valor;
    novo->proximo = NULL;
    if (f->tras == NULL) {
        f->frente = f->tras = novo;
        return;
    }
    f->tras->proximo = novo;
    f->tras = novo;
}

int desenfileirar(Fila* f) {
    if (estaVazia(f)) return -1;
    Node* temp = f->frente;
    int valor = temp->valor;
    f->frente = f->frente->proximo;
    if (f->frente == NULL) f->tras = NULL;
    free(temp);
    return valor;
}

void enfileirarComPrioridade(Fila* f, int valor) {
    Node* novo = (Node*)malloc(sizeof(Node));
    novo->valor = valor;
    
    if (estaVazia(f) || valor < f->frente->valor) {
        novo->proximo = f->frente;
        f->frente = novo;
        if (f->tras == NULL) f->tras = novo;
        return;
    }

    Node* atual = f->frente;
    while (atual->proximo != NULL && atual->proximo->valor < valor) {
        atual = atual->proximo;
    }
    
    novo->proximo = atual->proximo;
    atual->proximo = novo;
    if (novo->proximo == NULL) f->tras = novo;
}

void inverterFila(Fila* f) {
    if (estaVazia(f)) return;

    int stack[100]; 
    int topo = -1;

    while (!estaVazia(f)) {
        stack[++topo] = desenfileirar(f);
    }
    while (topo >= 0) {
        enfileirar(f, stack[topo--]);
    }
}

Fila* copiarFila(Fila* f) {
    Fila* nova = (Fila*)malloc(sizeof(Fila));
    inicializarFila(nova);
    
    Node* atual = f->frente;
    while (atual != NULL) {
        enfileirar(nova, atual->valor);
        atual = atual->proximo;
    }
    return nova;
}

Fila* concatenarFilas(Fila* f1, Fila* f2) {
    Fila* nova = (Fila*)malloc(sizeof(Fila));
    inicializarFila(nova);

    Node* atual = f1->frente;
    while (atual != NULL) {
        enfileirar(nova, atual->valor);
        atual = atual->proximo;
    }
    atual = f2->frente;
    while (atual != NULL) {
        enfileirar(nova, atual->valor);
        atual = atual->proximo;
    }
    return nova;
}

void imprimirFila(Fila* f) {
    Node* atual = f->frente;
    while (atual) {
        printf("%d -> ", atual->valor);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

void liberarFila(Fila* f) {
    while (!estaVazia(f)) {
        desenfileirar(f);
    }
}