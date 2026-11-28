#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "Hello";
    char *ptr = str;
    printf("-------1. Pointer with string ---------\n");
    printf("Print The all charector one by one using array pointer : ");
    for (int i = 0; *ptr !='\0'; i++)
    {
        printf("%c ",*ptr);
        ptr++;
    }
    printf("\n\n");
    char *cities[] = {
        "Bareilly",
        "Delhi",
        "Mumbai",
        "Lucknow"
    };
    printf("--------2. Array of Pointer --------\n");
    int count = 4;
    for (int i = 0; i < 4; i++)
    {
        printf("Cities[%d] =  %s, Address[%p]\n",i,cities[i],(void*)cities[i]);
    }
    
    
    return 0;
}