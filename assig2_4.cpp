#include <iostream>
using namespace std;
int main (){ int n;
     int arr[n];
   int max= arr[0];
    cout <<"enter the number of elements ";
    cin>>n;
   
    cout<<"enter \t"<<n<< "\t elements";
    for (int i =0; i <n;i++){
        cin >>arr[i];
    }
for (int i=0; i<n; i++){
    if (arr[i]>max)
    max= arr[i];
}
cout << "largest element is "<<max;
}