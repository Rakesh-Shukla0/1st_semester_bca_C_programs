#include <stdio.h>

int main(){
    int n;
    printf("How Much Number You need in array : ");
    scanf("%d",&n);
    int array[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter Your %d Number : ",i);
        scanf("%d",&array[i]);
    }
    int max = array[0];
    for (int i = 0; i < n; i++)
    {
        if(array[i]>max){
            max = array[i];
        }
    }
    printf("The maximum element in your array is : %d\n",max);
    

    
    return 0;
}