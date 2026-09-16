#include<iostream>
using namespace std;
int main (){
    int n,  rev=0 ,digit;
    cout<< "enter a number ";
    cin >>n;
    int org=n;
    while (n>0){ digit = n%10;
        rev = rev*10+digit;
        n=n/10;

    }
    if (rev==org){
        cout<<" number is a pallindrome";
            }
    else cout<<"number is not a pallindrome";
    return 0;
}