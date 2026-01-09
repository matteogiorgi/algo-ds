#include "list.h"
#include <stdlib.h>

typedef struct Node {
    void *data;
    struct Node *next;
} Node;

struct List {
    Node *head;
    Node *tail;
    size_t size;
    list_destructor_fn dtor;
};

List *list_new(list_destructor_fn dtor) {
    List *l = malloc(sizeof *l);
    if (!l) return NULL;
    l->head = l->tail = NULL;
    l->size = 0;
    l->dtor = dtor;
    return l;
}

void list_free(List *l) {
    if (!l) return;

    Node *cur = l->head;
    while (cur) {
        Node *tmp = cur;
        cur = cur->next;
        if (l->dtor) l->dtor(tmp->data);
        free(tmp);
    }
    free(l);
}

static int push_back_node(List *l, void *x) {
    Node *n = malloc(sizeof *n);
    if (!n) return 0;
    n->data = x;
    n->next = NULL;

    if (l->tail) l->tail->next = n;
    else         l->head = n;

    l->tail = n;
    l->size++;
    return 1;
}

int list_push_back(List *l, void *x) {
    if (!l) return 0;
    return push_back_node(l, x);
}

int list_push_front(List *l, void *x) {
    if (!l) return 0;

    Node *n = malloc(sizeof *n);
    if (!n) return 0;
    n->data = x;
    n->next = l->head;

    l->head = n;
    if (!l->tail) l->tail = n;

    l->size++;
    return 1;
}

void *list_pop_front(List *l) {
    if (!l || !l->head) return NULL;

    Node *n = l->head;
    void *x = n->data;

    l->head = n->next;
    if (!l->head) l->tail = NULL;

    l->size--;
    free(n);
    return x;
}

size_t list_size(const List *l) {
    return l ? l->size : 0;
}

int list_is_empty(const List *l) {
    return !l || l->size == 0;
}
