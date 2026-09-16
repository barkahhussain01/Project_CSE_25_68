#include<iostream>
using namespace std;
int main(){
    int a ,b,c,d,e;
    float average , percentage , total;
    cout<< "enter marks of each subject";
    cin >>a>>b>>c>>d>>e;
    total = a+b+c+d+e;
    cout<< "total marks are \t"<<total<<"\n";
    average = total/5;
    cout <<" average is"<<average<<"\n";
    percentage = total *0.2;
    cout<<"percentage is \t"<<percentage<<"\n";
    if (percentage >=90){
        cout<<"A grade";
       }
       else if (percentage >=80&&percentage <90){
        cout <<"B grade";       }
else if (percentage <80&& percentage >=60){
    cout<<"C grade";
}
else if (percentage <60 &&percentage >=45){
    cout <<"D grade";
    }
    else cout<<"FAIL";
    }