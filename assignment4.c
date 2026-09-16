   #include <stdio.h>
 int main (){
    int a,b,c;
    printf("enter 3 sides of triangle");
scanf("%d%d%d",&a,&b,&c);
if(a+b>c&&b+c>a&&a+c>b){
    printf ("given values form a triangle \n");
  
    if (a==b&&b==c){printf ("it is an equilateral triangle \n");}
    else if(a==b||b==c||c==a){ printf ("it is an isosceles triangle\n");}
if ((a*a+b*b)==c*c|| (a*a+c*c)==b*b||(b*b+c*c)==a*a)
{printf ("sides form a right angled triangle");}}
else printf ("sides do not form a triangle");
return 0;

 }