#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "../include/data_structures.h"

void print_list(Node *head) {
    Node *curr = head;
    printf("Lista: ");
    while (curr) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

int main(void) {
    printf("=== TESTANDO PILHA (STACK) ===\n");
    Stack s;
    stack_init(&s);
    stack_push(&s, 10);
    stack_push(&s, 20);
    stack_push(&s, 30);

    int val;
    while (stack_pop(&s, &val)) {
        printf("Pop da pilha: %d\n", val);
    }
    stack_free(&s);

    printf("\n=== TESTANDO FILA (QUEUE) ===\n");
    Queue q;
    queue_init(&q);
    queue_enqueue(&q, 100);
    queue_enqueue(&q, 200);

    while (queue_dequeue(&q, &val)) {
        printf("Dequeue da fila: %d\n", val);
    }
    queue_free(&q);

    printf("\n=== TESTANDO LISTA (PONTEIRO DUPLO E INVERSÃO) ===\n");
    Node *head = NULL;
    for (int i = 5; i >= 1; i--) {
        Node *n = (Node *)malloc(sizeof(Node));
        if (n) {
            n->data = i * 10;
            n->next = head;
            head = n;
        }
    }

    print_list(head);

    printf("Removendo nó 30 via ponteiro duplo...\n");
    list_remove(&head, 30);
    print_list(head);

    printf("Invertendo lista in-place...\n");
    list_reverse(&head);
    print_list(head);

    printf("Testando ciclo (Algoritmo de Floyd): %s\n", 
           list_has_cycle(head) ? "Sim" : "Não");

    list_free(&head);
    printf("Memória liberada com sucesso!\n");

    return 0;
}