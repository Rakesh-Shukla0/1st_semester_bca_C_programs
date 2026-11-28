#include <stdio.h>

int main(){
    int r = 15;
    float area; // formula = pi x r x r
    area = 3.14*(r*r);
    printf("The area of circle of redius '%d' is : %.2f",r,area);
    return 0;
}