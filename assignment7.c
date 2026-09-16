#include <stdio.h>
int main (){
    int  month, days=0;
    int year;
    printf("enter month 1-12");
    scanf("%d", &month);
    printf("enter year");
    scanf("%d", &year);
    int isleap = (year%400==0)||(year%4==0&&year%100!=0);
switch(month){  
 case 1:case 3:case 5:case 7: case 8:case 10 : case 12:
 days = 31;
 break;
 case 4: case 6 : case 9:case 11:
days =30;
break;
case 2:
days = isleap?29:28;
break;
default :
printf ("invalid  month");
return 0;.\a.exe}
printf("number of days in month %d , year %d is %d\n",month, year , days);
if (month ==2){
    printf ("%d is %s leap year\n", year , isleap?"a": "not a ");
}

return 0;
}