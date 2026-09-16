#include <iostream>
using namespace std;
int main (){

    int year;
    cout<<"enter year";
    cin>>year;
   if   (((year %4==0) && (year %100!=0))||(year%400==0)){ 
   cout <<year <<"is a leap year"<<"\t";}
   else cout <<year<<"is not a leap year"<<"\t";
   int count =0;
   while(count <5){
    year++;
     if(  ((year %4==0) && (year %100!=0))||(year%400==0)){
        cout << year<<"\t";
        count++;
     }
   }

    }





