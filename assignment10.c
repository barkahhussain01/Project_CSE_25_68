#include <stdio.h>
int  main (){ float balance =5000; float amount ;
    int choice;
    do { printf (" 1. balance inquiry \n");
printf (" 2.cash withdraw\n");
printf ("3. cash deposit \n");
printf ("4. exit\n");
printf ("enter your choice");
scanf ("%d",&choice);
    
    switch (choice){
        case 1: 
        printf("balance is %f\n", balance);
        break;
        case 2 :
        printf (" enter amount to withdraw");
        scanf("%f",&amount);
        if (amount <= balance){
            balance-=amount;
            printf("withdrawl successful\n");
                   printf("remaining balance is %.2f", balance) ;}
                   else printf ("account balance is  insufficient");

    break;
    case 3:
    printf(" enter amount to deposit");
    scanf("%f",&amount);
    balance +=amount;
    printf ("deposit successful\n");
    printf("account balance is %.2f\n", balance);
    break;
    case 4:
    printf ("exit");
    break;
    default :
    printf ("invalid choice");
}}
while (choice !=4);
return 0;

}