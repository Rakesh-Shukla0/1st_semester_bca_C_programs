#include <stdio.h>

int main(){
    int array[10] = {5,2,3,6,7,8,9,1};// now second element is 2.
    array[1] = 8;// now sencond element is 8.
    for (int i = 0; i < 9; i++)
    {
        printf("%d\n",array[i]);
    }
    
    return 0;
}