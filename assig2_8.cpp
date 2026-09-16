#include <iostream>
using namespace std;
int main (){
    int n;
    int isprime =0;
    cout<<"enter number";
    cin>>n;
    if (n<=1)
cout<<" number is not prime";
else {
    for (int i=2; i*i<=n;i++){
        if (n%i==0){
            isprime =1;
            break;
                   }}
    if (isprime ==1)
     cout<<"not a prime number";
     else 
cout << "is prime";
    
}

}