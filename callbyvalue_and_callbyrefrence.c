#include <stdio.h>
int swapbyvalue(int,int);
int swapbyreference(int*,int*);
int main(){
    int x = 5,y = 9;
    printf("Now the value of x = %d and y = %d\n",x,y);
    swapbyvalue(x,y);
    printf("Try to swap the value using Call by reference but now again x = %d and y = %d\n",x,y);
    swapbyreference(&x,&y);
    printf("Swap value using Call by reference now x = %d and y = %d\n",x,y);
    return 0;
}
int swapbyvalue(int x, int y){
    int temp = x;
    x = y;
    y = temp;
    // printf("Swap by value function ke ander x = %d and y = %d\n",x,y);
}
int swapbyreference(int *x,int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}