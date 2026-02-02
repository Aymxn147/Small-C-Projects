#include <stdio.h>
#include <stdlib.h>

typedef struct Tree{
    struct Tree* left;
    int el;
    struct Tree* right;
}Tree;

unsigned int maxDepth(Tree* n){
    if(n == NULL) return 0;
    unsigned int l = maxDepth(n->left);
    unsigned int r = maxDepth(n->right);
    return (l > r ? l : r) +1;
}

Tree* mkleaf(int el){
    Tree* x = malloc(sizeof(Tree));
    x->left = NULL;
    x->el = el;
    x->right = NULL;
    return x;
}

void deleteTree(Tree* n){
    if(n == NULL) return;
    deleteTree(n->left);
    deleteTree(n->right);
    free(n);
}

int main(){

    Tree *x = mkleaf(1);

    Tree xs;
    xs.left = NULL;
    xs.el = 1;
    xs.right = NULL;

    Tree ys;
    ys.left = &xs;
    ys.el = 12;
    ys.right = &xs;

    unsigned int xww = maxDepth(&ys);

    printf("%d",xww);
    return 1;
}
