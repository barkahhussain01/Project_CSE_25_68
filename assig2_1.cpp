#include <iostream>
using namespace std;
int main (){ char op;
    float a,b;
    cout<<"enter two numbers ";
    cin>>a>>b;
    cout <<"enter operator";
    cin>>op;
    switch(op){
        case '+':
        cout<<"sum is \t";
        cout<< a+b;
        break;
    case '-':
     cout<<"difference is \t";
        cout<< a-b;
       
        break;
    case '*':
    cout<<"product is \t";
        cout<< a*b;
        
        break;
    case '/':
      cout<<"quotient is \t";
        cout<< a/b;
      
        break;
    default :
cout <<"invalid operator";}}