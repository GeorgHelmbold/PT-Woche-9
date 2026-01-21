#ifndef ARRAYLISTIO_FAST
#define ARRAYLISTIO_FAST
#include <stdlib.h>
#include "arraylistio_core.h"

void fast_list_resize(ArrayList *list, int amount);

void fast_list_append(ArrayList *list, int elem);

int fast_list_remove(ArrayList *list, size_t index);

void fast_list_free(ArrayList *list);

#endif