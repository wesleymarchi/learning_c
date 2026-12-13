#include <stdio.h>
#include <stdlib.h>

typedef int TData;

struct TNo {
    TData data;
    struct TNo *prox;
};

typedef struct TNo TNo;
int insertList(TNo **, TData);
int removeList(TNo **, TData);
void printAll(TNo *);
void printAllRecursive(TNo *);
void destroy(TNo **);
void destroyRecursive(TNo **);

int main(void) {
    TNo *head = NULL;
    const TData valores[] = {5, 55, -20, 33};

    for (size_t i = 0; i < sizeof valores / sizeof valores[0]; i++) {
        if (!insertList(&head, valores[i])) {
            fprintf(stderr, "Erro de alocacao de memoria.\n");
            destroy(&head);
            return EXIT_FAILURE;
        }
    }

    printf("Lista inicial: ");
    printAll(head);
    if (removeList(&head, 5)) {
        printf("Apos remover 5: ");
        printAll(head);
    } else {
        printf("Valor 5 nao encontrado.\n");
    }

    destroyRecursive(&head);
    printf("Apos liberar a lista: ");
    printAll(head);
    return EXIT_SUCCESS;
}

// Insere no fim. Retorna 0 se nao houver memoria e 1 em caso de sucesso.
int insertList(TNo **head, TData dataParam) {
    TNo *newNo = malloc(sizeof *newNo);
    if (newNo == NULL) {
        return 0;
    }

    newNo->data = dataParam;
    newNo->prox = NULL;
    if (*head == NULL) {
        *head = newNo;
    } else {
        TNo *pAux = *head;
        while (pAux->prox != NULL) {
            pAux = pAux->prox;
        }
        pAux->prox = newNo;
    }
    return 1;
}

// Remove apenas a primeira ocorrencia. Retorna 0 se nao encontrar.
int removeList(TNo **head, TData data) {
    TNo *pAnt = NULL;
    TNo *pProx = *head;
    while ((pProx != NULL) && (pProx->data != data)) {
        pAnt = pProx;
        pProx = pProx->prox;
    }
    if (pProx != NULL) {
        if (pAnt == NULL) {
            *head = pProx->prox;
        } else {
            pAnt->prox = pProx->prox;
        }
        free(pProx);
        return 1;
    }
    return 0;
}

void printAll(TNo *head) {
    for (TNo *pAux = head; pAux != NULL; pAux = pAux->prox) {
        printf("%d -> ", pAux->data);
    }
    puts("NULL");
}

void printAllRecursive(TNo *head) {
    if (head == NULL) {
        puts("NULL");
        return;
    }
    printf("%d -> ", head->data);
    printAllRecursive(head->prox);
}

// Para listas longas, prefira esta versao iterativa.
void destroy(TNo **head) {
    while (*head != NULL) {
        TNo *atual = *head;
        *head = atual->prox;
        free(atual);
    }
}

void destroyRecursive(TNo **head) {
    TNo *pAux = *head;
    if (pAux != NULL) {
        destroyRecursive(&(pAux->prox));
        free(pAux);
        *head = NULL;
    }
}
