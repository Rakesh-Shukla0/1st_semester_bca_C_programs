#include <stdio.h>

int main(){
    int number;
    printf("Enter Your Number :");
    scanf("%d",&number);

    if(number%2==0){
        printf("Your Given Number '%d' is Even.",number);
    }
    else{
        printf("Your Given Number '%d' is Odd.",number);
    }
    return 0;
}