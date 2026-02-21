#include <stdlib.h>
#include <stdio.h>

typedef struct No
{
    int valor;
    struct No *proximo;
     
} No ;

typedef struct Lista
{
    No *inicio;
    int tamanho;

} Lista ;

// insercao no inicio da lista
void inserirInicio(Lista *lista, int valor) {
    No *novoNo = (No *)malloc(sizeof(No)); 
    novoNo->valor = valor;
    novoNo->proximo = lista->inicio;
    lista->inicio = novoNo;
    lista->tamanho++; 
}

//imprimir a lista
void imprimirLista(Lista *lista) {
    No *atual = lista->inicio;
    while (atual != NULL) {
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }
    printf("\n");
    printf("Tamanho: %d\n", lista->tamanho);
    printf("-------------\n");
} 


int main(void) {

    Lista lista;
    lista.inicio = NULL; 
    lista.tamanho = 0;
    inserirInicio(&lista, 20);
    inserirInicio(&lista, 10);
    inserirInicio(&lista, 30);
    imprimirLista(&lista);
    return 0;
}
