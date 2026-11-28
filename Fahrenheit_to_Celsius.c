#include <stdio.h>

int main(){
    // formula of convert fahrenheit to celsius is : (fahrenheit - 32)*5/9;
    // Variable dicleration
    int fahrenheit; 
    float celsius;
    // Taking input from user
    printf("Enter Your Value in fahrenheit : ");
    scanf("%d",&fahrenheit);
    // apply formula
    celsius = (fahrenheit - 32)*(5.00/9.00);
    // display result
    printf("The Celsius of your given fahrenheit '%d' is : %.2f ",fahrenheit,celsius);
    return 0;
}