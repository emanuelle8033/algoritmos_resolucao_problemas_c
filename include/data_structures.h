#ifndef DATA_STRUCTURES_H
#define DATA_STRUCTURES_H

#include <stdbool.h>

// Estrutura de Nó Genérico/Inteiro
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// 1. Estrutura de Pilha (LIFO)
typedef struct {
    Node *top;
    unsigned int size;
} Stack;

void stack_init(Stack *s);
bool stack_push(Stack *s, int value);
bool stack_pop(Stack *s, int *out_value);
void stack_free(Stack *s);

// 2. Estrutura de Fila Otimizada O(1) (FIFO)
typedef struct {
    Node *head;
    Node *tail;
    unsigned int size;
} Queue;

void queue_init(Queue *q);
bool queue_enqueue(Queue *q, int value);
bool queue_dequeue(Queue *q, int *out_value);
void queue_free(Queue *q);

// 3. Funções Avançadas de Lista Encadeada
void list_remove(Node **head_ref, int target);
void list_reverse(Node **head_ref);
bool list_has_cycle(Node *head);
void list_free(Node **head_ref);

#endif // DATA_STRUCTURES_H