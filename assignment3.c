#include <stdio.h>
int main (){
     int u;
     printf("enter no of units");
     scanf("%d",&u);
     float bill=0.0,totalbill=0.0,surcharge=0.0;
     if (u<=100) bill =1.5*u;
     else if (u<=200) bill = 100*1.5 +(u-100)*2.5;
     else if (u>200) bill=100*1.5+100*2.5+(u-200)*4.0;

if (bill>500)
surcharge =.1*bill;
else surcharge =0.0;
totalbill = bill +surcharge; 
printf ("total bill is %f", totalbill) ;
return 0; }

