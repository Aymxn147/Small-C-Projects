#ifndef Arraylist_H_
#define Arraylist_H_

typedef struct {
    int size;
    int capacity;
    int *data;
}AL;

AL createArraylist();
int add(AL *list, int x);
int length(AL *list);
int get(AL *list, int i);
int contains(AL *list, int x);
int removeElement(AL *list, int x);


#endif
