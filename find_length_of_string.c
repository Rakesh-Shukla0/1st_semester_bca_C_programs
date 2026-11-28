#include <stdio.h>
int main(){
    char your_str[100];
    int i = 0;

    printf("Enter Your String(Under 100 charectores) :");
    scanf("%[^\n]s",your_str);
    
    while(your_str[i]!='\0'){
        i++;
    }
    printf("The length of your string is : %d",i);
    return 0;
}