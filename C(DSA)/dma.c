// malloc(memory allocation)  syntax: ptr = (ptr-type) malloc(size_in_bytes) , initialisation by garbage value

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    ptr = (int *)malloc(3 * sizeof(int));
    for (int i = 0; i < 3; i++)
    {
        printf("enter the values no %d of this array\n", i);
        scanf("%d", &ptr[i]);
    }

    for(int i =0; i <3; i++){
        printf("the value at %d of this array is %d\n", i, ptr[i]);
        scanf("%d", &ptr[i]);
    }

    return 0;
}
// calloc(contiguous memory location) syntax:  ptr = (ptr-type*) calloc(n, size_in_bytes) , initialisaiton by 0

// realloc: (ptr-type*)realloc(ptr, new_size_in_bytes)

// free: free(ptr)
