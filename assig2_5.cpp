#include <iostream>
using namespace std;
int main (){int n;
    int a=0, b=1;
    cout<<"enter number of terms";
    cin >>n;
    cout << a << "\t"<<b<<"\t";

for (int i=1; i<=n; i++){
int c =a+b;
cout<<c<<"\t";
a=b;
b=c;}

}