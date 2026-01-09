#ifndef LIST_H
#define LIST_H

#include <stddef.h>

/* Potected type and callback for the destructor */
typedef struct List List;
typedef void (*list_destructor_fn) (void *);

/* Contructor/descrutor */
List *list_new(list_destructor_fn dtor);
void list_free(List *l);

/* Basic operations */
void push_front(List *, void *);
void push_back(List *, void *);
void *list_pop_front(List *);
size_t list_size();
int list_is_empty();

#endif
