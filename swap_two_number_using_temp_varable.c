#include <stdio.h>

int main(){
    int a = 10,b = 20,temp;
    temp = a;
    a = b;
    b = temp;
    printf("The value of a is : %d\nThe value of b is : %d\n",a,b);

    return 0;
}