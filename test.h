#ifndef LIST_H
#define LIST_H

#include <stddef.h>  // size_t

#ifdef __cplusplus
extern "C" {
#endif

/* Tipo opaco: l'utente sa che esiste, ma non com'è fatto */
typedef struct List List;

/* Callback opzionale per distruggere i payload (es. free) */
typedef void (*list_destructor_fn)(void *);

/* Costruzione/distruzione */
List *list_new(list_destructor_fn dtor);
void  list_free(List *l);

/* Operazioni base */
int    list_push_front(List *l, void *x);
int    list_push_back (List *l, void *x);
void  *list_pop_front (List *l);          /* ritorna payload o NULL */
size_t list_size      (const List *l);
int    list_is_empty  (const List *l);

#ifdef __cplusplus
}
#endif

#endif
