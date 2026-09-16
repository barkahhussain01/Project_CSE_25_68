#include <stdio.h>
int main (){
   int n;
   printf ("enter n");
   scanf("%d",&n);
   if (n>0){
    if (n%2==0){printf ("n is a positive even number");}
    else {printf("n is a positive odd number");}}
    else { if (n%2==0){printf("n is a negative even number");}
    else {printf("n ia a negative odd number");}
    return 0;

    }
   }