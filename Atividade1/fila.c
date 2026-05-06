#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

Fila* criarFila() {
    Fila* f = (Fila*)malloc(sizeof(Fila));
    f->inicio = NULL;
    f->fim = NULL;
    return f;
}

int estaVazia(Fila* f) {
    return f->inicio == NULL;
}

void enqueue(Fila* f, int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->valor = valor;
    novo->prox = NULL;

    if (estaVazia(f)) {
        f->inicio = novo;
        f->fim = novo;
    } else {
        f->fim->prox = novo;
        f->fim = novo;
    }
}

int dequeue(Fila* f) {
    if (estaVazia(f)) {
        return -1;
    }

    No* temp = f->inicio;
    int valor = temp->valor;
    f->inicio = temp->prox;

    if (f->inicio == NULL) {
        f->fim = NULL;
    }

    free(temp);
    return valor;
}

void exibirFila(Fila* f) {
    No* atual = f->inicio;
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->prox;
    }
    printf("\n");
}

int contarElementos(Fila* f) {
    int count = 0;
    No* atual = f->inicio;
    while (atual != NULL) {
        count++;
        atual = atual->prox;
    }
    return count;
}

int primeiroElemento(Fila* f) {
    if (estaVazia(f)) {
        return -1;
    }
    return f->inicio->valor;
}