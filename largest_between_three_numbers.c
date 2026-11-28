#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter Your First Number : ");
    scanf("%d",&a);
    printf("Enter Your Second Number : ");
    scanf("%d",&b);
    printf("Enter Your Third Number : ");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("The First Number %d is Largest.",a);
    }else if(b>a && b>c){
        printf("The Second Number %d is Largest.",b);
    }else if(c>a && c>b){
        printf("The Third Number %d is Largest.",c);
    }else if(a == b && a == c){
        printf("All number are Equals.");
    }else{
        printf("Invailed Choice.");
    }
    return 0;
}