#include <stdio.h>
#include <stdlib.h>


int main(){
    int *ptr1,*ptr2;
    int n = 5;
    ptr1 = (int*) malloc(n* sizeof(int));
    if(ptr1==NULL){
        printf("Memory Locate nahi ho pai\n");
    }
    printf("----1. malloc() -----\n");
    for (int i = 0; i < n; i++)
    {
        ptr1[i] = (i+1)*10;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ptr1[i]);
    }
    printf("\n\n");
    ptr2 = (int*) calloc(n, sizeof(int));
    if(ptr2==NULL){
        printf("Memory Locate Nahi Ho pai.\n");
    }
    printf("----- 2. Calloc ------\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ptr2[2]);
    }
    printf("\n\n");

    int new_n = 5;
    int *temp = (int*) realloc(ptr1, new_n * sizeof(int));
    if(temp == NULL){
        printf("Reallocation is Failed!\n");
    }
    ptr1 = temp;
    printf("-------3. realloc -------\n");
    ptr1[4] = 40;
    ptr1[5] = 50;
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ptr1[i]);
    }
    printf("\n\n");

    free(ptr1);
    free(ptr2);
    ptr1 = NULL;
    ptr2 = NULL;
    printf("------- 4. Free --------\nAll memory clean succesfully!");
    
    return 0;
}