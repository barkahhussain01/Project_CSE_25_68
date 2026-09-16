#include <stdio.h>
int main (){
    int a,b,c,d,e;
    float percentage;
    printf ("enter marks");
    scanf("%d%d%d%d%d", &a,&b,&c,&d,&e);
    percentage =(a+b+c+d+e)*0.2;
    if(percentage >90) printf ("grade A");
    else if (percentage >=75&&percentage<90)printf("grade B");
    else if  (percentage >=60&&percentage<75)printf("grade c") ;
    else if (percentage >=40&&percentage<60)printf("grade D");
    else printf ("FAIL");
    return 0;
}