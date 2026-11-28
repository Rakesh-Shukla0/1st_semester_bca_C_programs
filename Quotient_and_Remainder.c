#include <stdio.h>

int main(){
    int divident, diviser, remainder, quotient;
    printf("Enter the Divident : ");
    scanf("%d", &divident);
    printf("Enter the diviser : ");
    scanf("%d",&diviser);
    quotient = divident/diviser;
    remainder = divident % diviser;
    printf("The Quotient of your given values is : %d\nThe Remainder of your given valeues is : %d",quotient,remainder);
    return 0;
}