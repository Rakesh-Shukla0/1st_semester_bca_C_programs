#include <stdio.h>

int main(){
    int number, original, remainder, sum = 0;
    printf("Enter Your Number : ");
    scanf("%d",&number);
    original = number;
    while (number!=0)
    {
        remainder = number%10;
        sum = sum+(remainder*remainder*remainder);
        number/=10;
    }
    if(sum==original){
        printf("Yes, Your given Number %d is Armstrong.",original);
    }else{
        printf("No,Your Given Number %d is Not Armstrong.",original);
    }
    
    return 0;
}