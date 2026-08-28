#include <stdio.h>
#include <stdlib.h>
#include "../include/data_structures.h"

// --- PILHA (STACK) ---
void stack_init(Stack *s) {
    if (!s) return;
    s->top = NULL;
    s->size = 0;
}

bool stack_push(Stack *s, int value) {
    if (!s) return false;
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (!new_node) return false;

    new_node->data = value;
    new_node->next = s->top;
    s->top = new_node;
    s->size++;
    return true;
}

bool stack_pop(Stack *s, int *out_value) {
    if (!s || s->top == NULL) return false;

    Node *temp = s->top;
    if (out_value) *out_value = temp->data;
    s->top = temp->next;
    free(temp);
    s->size--;
    return true;
}

void stack_free(Stack *s) {
    if (!s) return;
    Node *current = s->top;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
    s->top = NULL;
    s->size = 0;
}

// --- FILA (QUEUE) ---
void queue_init(Queue *q) {
    if (!q) return;
    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
}

bool queue_enqueue(Queue *q, int value) {
    if (!q) return false;
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (!new_node) return false;

    new_node->data = value;
    new_node->next = NULL;

    if (q->tail == NULL) {
        q->head = new_node;
        q->tail = new_node;
    } else {
        q->tail->next = new_node;
        q->tail = new_node;
    }
    q->size++;
    return true;
}

bool queue_dequeue(Queue *q, int *out_value) {
    if (!q || q->head == NULL) return false;

    Node *temp = q->head;
    if (out_value) *out_value = temp->data;
    q->head = q->head->next;

    if (q->head == NULL) {
        q->tail = NULL;
    }

    free(temp);
    q->size--;
    return true;
}

void queue_free(Queue *q) {
    if (!q) return;
    Node *current = q->head;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
}

// --- LISTA ENCADEADA (LINKED LIST) ---
// Remoção em O(1) relativo via ponteiro duplo (elimina tratar 'head' como caso especial)
void list_remove(Node **head_ref, int target) {
    if (!head_ref || !*head_ref) return;

    Node **indirect = head_ref;
    while (*indirect && (*indirect)->data != target) {
        indirect = &(*indirect)->next;
    }

    if (*indirect) {
        Node *to_remove = *indirect;
        *indirect = to_remove->next;
        free(to_remove);
    }
}

// Inversão In-Place sem memória auxiliar O(1)
void list_reverse(Node **head_ref) {
    if (!head_ref) return;

    Node *prev = NULL;
    Node *current = *head_ref;
    Node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *head_ref = prev;
}

// Detecção de Ciclo - Algoritmo de Floyd (Tartaruga e Lebre)
bool list_has_cycle(Node *head) {
    Node *slow = head;
    Node *fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

void list_free(Node **head_ref) {
    if (!head_ref) return;
    Node *current = *head_ref;
    while (current != NULL) {
        Node *next = current->next;
        free(current);
        current = next;
    }
    *head_ref = NULL;
}