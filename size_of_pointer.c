#include <stdio.h>

int main(){
    int *intptr;
    char *charptr;
    double *doubleptr;
    float *floatptr;
    printf("The size of Integer Pointer is : %zu bytes\n",sizeof(intptr));
    printf("The size of Charector Pointer is : %zu bytes\n",sizeof(charptr));
    printf("The size of Double Pointer is : %zu bytes\n",sizeof(doubleptr));
    printf("The size of float Pointer is : %zu bytes\n",sizeof(floatptr));
    return 0;
}