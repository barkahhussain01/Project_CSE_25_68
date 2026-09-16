#include <iostream>
using namespace std;
int main (){ char op;
    int a,b;
    cout <<"enter operator";
    cin>>op;
cout<<"enter ist operand";
cin>>a;
cout<<"enter second operand";
cin >>b;
if ((op!='*')&&(op!='%')&&(op!='-')&&(op!='+')&&(op!='/'))
cout<<"invali doperator";
else if ((op =='/'||op=='%' )&& b==0){
    cout<<"division by or modulo by zero is not possible";}
    else {
        if (op =='*')
        cout<< a*b;
       else if (op =='/')
       cout<< a/b;
        else if (op =='%')
        cout << a%b;
        else if (op =='-')
        cout << a-b;
        else (op =='+')
        cout << a+b;
    }
return 0; 

}




