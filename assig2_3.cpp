#include <iostream>
#include <string>
using namespace std;
int main(){
    string str , rev ="";
    cout <<"enter a string ";
    cin>>str;
    for (int i =  str.length()-1;i>=0;i--)
rev = rev +str[i];
if (str==rev)
cout<<"string is a pallindrome";
else cout<<" string is not a pallindrome";

return 0;}