
#include <stdio.h>
#include <stdlib.h>

// Trabalho de Estruturas de Dados II
// Unipe - Professor Ed
// Aluno: Fabio Valenca
// Tema: Arvore Binaria de Busca (BST)

// Estrutura de um no da arvore
typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

// Cria um novo no
No *criarNo(int valor) {
    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        fprintf(stderr, "Erro de alocacao.\n");
        exit(EXIT_FAILURE);
    }

    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

// Insere um elemento na arvore
No *inserir(No *raiz, int valor) {
    if (raiz == NULL)
        return criarNo(valor);

    if (valor < raiz->valor)
        raiz->esquerda = inserir(raiz->esquerda, valor);

    else if (valor > raiz->valor)
        raiz->direita = inserir(raiz->direita, valor);

    // Valores duplicados sao ignorados
    return raiz;
}

// Busca um elemento na arvore
No *buscar(No *raiz, int valor) {
    if (raiz == NULL || raiz->valor == valor)
        return raiz;

    if (valor < raiz->valor)
        return buscar(raiz->esquerda, valor);

    return buscar(raiz->direita, valor);
}

// Percorre a arvore em ordem crescente
void emOrdem(No *raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esquerda);
        printf("%d ", raiz->valor);
        emOrdem(raiz->direita);
    }
}

// Libera a memoria utilizada
void liberarArvore(No *raiz) {
    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);
        liberarArvore(raiz->direita);
        free(raiz);
    }
}

// Funcao principal
int main(void) {
    No *raiz = NULL;

    int valores[] = {50, 30, 70, 20, 40, 60, 80};

    int tamanho = sizeof(valores) / sizeof(valores[0]);

    // Insere todos os valores
    for (int i = 0; i < tamanho; i++) {
        raiz = inserir(raiz, valores[i]);
    }

    printf("Percurso em ordem:\n");
    emOrdem(raiz);

    printf("\n\nBusca pelo numero 60: ");
    printf(buscar(raiz, 60)
        ? "Encontrado\n"
        : "Nao encontrado\n");

    printf("Busca pelo numero 99: ");
    printf(buscar(raiz, 99)
        ? "Encontrado\n"
        : "Nao encontrado\n");

    liberarArvore(raiz);

    return 0;
}