#include <stdio.h>

int main(){
    int n,sum = 0;
    printf("Enter Your Number : ");
    scanf("%d",&n);
    for (int i = 0; i <=n; i++)
    {
        sum+=i;
    }
    printf("The sum of %d Natural Number is : %d",n,sum);
    

    return 0;
}