#include <stdio.h>

int main(){
    int a = 10, b = 20;
    a = a+b;
    b = a - b;
    a = a-b;
    printf("The value of a is : %d\nThe value of b is : %d\n",a,b);
    return 0;
}