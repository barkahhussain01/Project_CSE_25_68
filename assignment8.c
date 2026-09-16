#include <stdio.h>
int main (){
    float income, tax;
    tax=0.0;
    printf ("enter income");
    scanf("%f",&income);
    if (income<=250000){
        printf("no tax");    }
        else if ( income <=500000){
            tax=0.05*(income-250000);
        }
        else if ( income<=1000000){
            tax = 0.05*250000 +(income-500000)*0.2;}
            else {
                tax = 250000* 0.05 + 500000*0.2+(income-1000000)*0.3;            }
                printf("INCOME TAX REPORT\n");
                printf("income is %f \n",income );
                printf (" tax amount is %f", tax);
            return 0;}