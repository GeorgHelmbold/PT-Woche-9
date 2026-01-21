#include <stdio.h>
#include <stdlib.h>
#include "arraylistio_core.h"

void fast_list_resize(ArrayList *list, int amount)
{
    if (amount == 1){
        list->capacity = (list->capacity > 0) ? list->capacity * 2 : 1;
    }
    if (amount == -1){
        list->capacity /= 2;
    }
    list->contents = realloc(list->contents, list->capacity * sizeof(int));
}
void fast_list_append(ArrayList *list, int elem)
{
    list->occupied++;
    if(list->occupied >= list->capacity-1){
        fast_list_resize(list, 1);
    }
    list->contents[list->occupied - 1] = elem;
}
int fast_list_remove(ArrayList *list, size_t index)
{
    int return_ele = list->contents[index];
    for (int idx = index; idx < list->occupied - 1; idx++)
    {
        list->contents[idx] = list->contents[idx + 1];
    }
    list->occupied--;
    if (list->occupied > 0 && list->occupied+1 < list->capacity / 2) {
        fast_list_resize(list, -1);
    }
    return return_ele;
}

void fast_list_free(ArrayList *list)
{
    free(list->contents);
    free(list);
}