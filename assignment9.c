#include <stdio.h>
long  factorial(int n){ 
        long  fact = 1;
    for (int i=1; i<=n;i++){
        fact *=i;
    }
    return fact;
}
int isprime (int n ){
    if (n<=1)  return 0;
    else { 
        for (int i =2;i*i<=n; i++){
            if(n%i==0) return 0;
        } return 1;
    }
}
int ispallindrome(int n){
    int  original =n ,rev =0 , digit ;
    while (n!=0)
{    digit= n%10;
    rev =  rev*10+digit;
    n=n/10;}
    return (original ==rev);
}
int isarmstrong(int n){
    int original =n, digits=0, digit, temp=n,sum=0;
    while (temp>0){
        digits ++;
        temp/=10;
    }
    temp=n;
    while (temp!=0){
digit = temp%10;
int power =1;
for (int i=0; i<digits; i++){
    power *=digit;}
    sum +=power;
    temp/=10;
    }
    return (sum==original);
}
int main (){
    int choice ,num;
  
    printf ("      MENU \n");
     printf("1. Factorial\n");
        printf("2. Prime Number Check\n");
        printf("3. Armstrong Number Check\n");
        printf("4. Palindrome Number Check\n");
        printf("5. Exit\n");
          printf ("enter your choice");
    scanf("%d", &choice);
    switch (choice){
        case 1 : printf ("enter a number");
        scanf ("%d", &num);
        if (num<0) printf(" factorial doesnt exist\n");
        else printf ("factorial of number is %ld\n", factorial(num));
    break;
    case 2:
    printf("enter a number");
    scanf("%d",&num);
    if (isprime(num)) printf (" %dnumber is prime\n ", num);
    else printf (" %d number is not prime\n", num);
    break;
     case 3:
    printf("enter a number");
    scanf("%d",&num);
    if (ispallindrome(num))
    printf("%d is a pallindrome\n", num);
    else printf(" %d is not a pallindrome\n ", num);
break;
     case 4:
    printf("enter a number");
    scanf("%d",&num);
    if (isarmstrong(num)) printf(" %d is an armstrong number\n", num);
    else printf ("%d is not an armstrong number\n", num);
    break;
    case 5 :
    printf ("exit");
    break;
     default : printf ("invalid choice ");
     while (choice!=5);
     return 0;
    }}