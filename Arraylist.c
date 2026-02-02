#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int size;
    int capacity;
    int *data;
}AL;


AL createArraylist(){
    AL xs;
    xs.size=0;
    xs.capacity=5;
    xs.data = malloc(5*sizeof (int));
    return xs;
}


int add(AL *list, int x){
    if(list->capacity==list->size){
        int newCap = list->capacity+5;
        list->data = realloc(list->data,newCap*(sizeof (int)));
        list->capacity=newCap;
    }

    if (list->data == NULL) {
        return 0;
    }
    list->data[list->size] = x;
    list->size=list->size+1;
    return 1;
}


int length(AL *list){
    return list->size;
}


int get(AL *list, int i){
    return list->data[i];
}


int contains(AL *list, int x){
    for (int i = 0; i < list->size; ++i) {
        if(list->data[i]==x){
            return 1;
        }
    }
    return 0;
}



int removeElement(AL *list, int x){
    for (int i = x; i < list->size; ++i) {
        if(i+1==list->size) break;
        list->data[i] = list->data[i+1];
    }
    list->size = list->size - 1;

    list->data = realloc(list->data, list->size * sizeof(int));
    if (list->data == NULL && list->size > 0) {
        return 0;
    }

    return 1;
}