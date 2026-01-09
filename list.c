#include <stdio.h>
#include <stdlib.h>


typedef struct ListVTable ListVTable;


/* Node not visible outside list.c */
typedef struct Node {
    void data;
    struct Node *next;
    struct Node *prev;
} Node;

struct List {
    Node *head;
    Node *tail;
    size_t size;  // numero di elementi nella lista
    list_destructor_fn dtor;
}

struct ListVTable {
    void init(List *list);
    void (*print)(const List *);
    void (*destroy)(List *);
}




void list_init(List *list) {
    list->prev = NULL;
    list->next = NULL;
    list->size = 0;
}
