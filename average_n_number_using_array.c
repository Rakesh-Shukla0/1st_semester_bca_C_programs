#include <stdio.h>

int main(){
    int sum = 0.00, array[50],n;
    float avg;
    printf("How many Number Average you need : ");
    scanf("%d",&n);
    for (int i = 1; i <=n; i++)
    {
        printf("Enter %d number : ",i);
        scanf("%d",&array[i]);
        sum+=array[i];
    }
    avg = sum/n;
    printf("The Average is : %.2f",avg);
    


    
    return 0;
}