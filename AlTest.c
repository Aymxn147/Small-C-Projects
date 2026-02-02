#include <stdio.h>
#include <stdlib.h>
#include "ArrayList.h"

int main(){
    AL xs = createArraylist();
    

    add(&xs,1);
    add(&xs,2);
    add(&xs,3);

    printf("%d\n",xs.size);

    printf("%d,%d,%d",xs.data[0],get(&xs,1),xs.data[2]);


    free(xs.data);
    return 1;
}
