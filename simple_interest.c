#include <stdio.h>

int main(){
    float given_rupees = 25000.00,interest_percentge = 12.00,total_time = 2,total_interest;//time in years if given in months so devied by 12
    total_interest = (given_rupees*interest_percentge*total_time)/100;
    printf("Details of interest\nGiven Money(Rupees) : %.2f.\nInterest Percentage : %.2f.\nTotal time : 2 Years.\nTotal Interests of your given detials is : %.2f",given_rupees,interest_percentge,total_interest);
    return 0;
}