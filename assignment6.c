#include <stdio.h>
int main (){

int num , tens, ones;
printf("enter number");
scanf("%d", &num);
if (num<0||num>99){
    printf("invalid input");
    return 0;
} 
if (num<10){ 
switch(num){ 
case 0 : printf ("zero\t"); break;
case 1 : printf ("one\t"); break;
case 2 : printf ("two\t"); break;
case 3 : printf ("three\t"); break;
case 4 : printf ("four\t"); break;
case 5 : printf ("five\t"); break;
case 6 : printf ("six\t"); break;
case 7 : printf ("seven\t"); break;
case 8 : printf ("eight\t"); break;
case  9: printf ("nine\t"); break;}}
else if(num>=10 &&num <20) {
    switch (num){  
case 10 : printf ("ten\t"); break;
case 11: printf ("eleven\t"); break;
case 12 : printf ("twelve\t"); break;
case 13 : printf ("thirteen\t"); break;
case 14 : printf ("fourteen\t"); break;
case 15 : printf ("fifteen\t"); break;
case 16 : printf ("sixteen\t"); break;
case 17 : printf ("seventeen\t"); break;
case 18 : printf ("eighteen\t"); break;
case  19: printf ("nineteen\t"); break;}} 
else {
    
tens = num/10;
ones= num%10;
switch (tens){
case 2 : printf ("twenty\t"); break;
case 3: printf ("thirty\t"); break;
case 4: printf ("forty\t"); break;
case 5: printf ("fifty\t"); break;
case 6 : printf ("sixty\t"); break;
case 7 : printf ("seventy\t"); break;
case 8: printf ("eighty\t"); break;
case 9 : printf ("ninety\t"); break;

}
if (ones !=0){ printf ("\t");
    switch (ones){
        case 0 : printf ("zero\t"); break;
case 1 : printf ("one\t"); break;
case 2 : printf ("two\t"); break;
case 3 : printf ("three\t"); break;
case 4 : printf ("four\t"); break;
case 5 : printf ("five\t"); break;
case 6 : printf ("six\t"); break;
case 7 : printf ("seven\t"); break;
case 8 : printf ("eight\t"); break;
case  9: printf ("nine\t"); break;
    }
}}
return 0;



}