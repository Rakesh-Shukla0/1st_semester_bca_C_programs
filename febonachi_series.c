#include <stdio.h>
int febonacci(int);
int main(){
    int n;
    printf("How many number you need of febonacci : ");
    scanf("%d",&n);
    printf("The febonacci series from 0 to %d is : %d",n,febonacci(n));
    
    return 0;
}
int febonacci(int n){
    if(n==0){
        return 0;
    }else if(n==1){
        return 1;
    }else{
        return febonacci(n-1)+febonacci(n-2);
    }
}