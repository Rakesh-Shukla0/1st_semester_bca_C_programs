#include <stdio.h>

int main(){
    int number,reversed = 0,remainder,digits = 0;
    printf("Enter Your Number : ");
    scanf("%d",&number);
    if(number==0){
        printf("Zero\n");
    }
    while (number!=0)
   {
        remainder = number%10;
        reversed = reversed*10+remainder;
        number/=10;
        digits++;
   }
   while (digits>0)
   {
    remainder = reversed%10;
    switch (remainder)
    {
        case 0: printf("Zero "); break;
        case 1: printf("One "); break;
        case 2: printf("Two "); break;
        case 3: printf("Three "); break;
        case 4: printf("Four "); break;
        case 5: printf("Five "); break;
        case 6: printf("Six "); break;
        case 7: printf("Seven "); break;
        case 8: printf("Eight "); break;
        case 9: printf("Nine "); break;
    }
    reversed/=10;
    digits--;
   }
   
   
    return 0;
}