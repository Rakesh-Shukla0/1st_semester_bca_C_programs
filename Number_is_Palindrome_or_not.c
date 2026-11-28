#include <stdio.h>

int main(){
    int number,original,reversed = 0,remainder;
    printf("Enter Your Number : ");
    scanf("%d",&number);
    original = number;
    while (number!=0)
    {
        remainder = number % 10;
        reversed = reversed*10+remainder;
        number/=10;
    }
    if(original == reversed){
        printf("Yes, Your Given Number %d is Palindrome.",original);
    }else{
        printf("No, Your Given Number %d is Not Palindrome.",original);
    }
    
    return 0;
}