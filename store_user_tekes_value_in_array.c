#include <stdio.h>

int main(){
    int array[6];
    for (int i = 1; i < 6; i++)
    {
        printf("Enter Your Number : ");
        scanf("%d",&array[i-1]);
    }
    printf("Your Array is : ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d",array[i]);
    }
    
    
    return 0;
}