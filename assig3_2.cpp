#include<iostream>
using namespace std;
int main(){
    int a ,b ,c,d,e;
    int fail=0;
float  percentage,total;
cout <<"enter marks in 5 subjects ";
cin>>a>>b>>c>>d>>e;
total = a+b+c+d+e;
percentage = (total /500)*100;
if (percentage >=90 )
cout<< "grade A" <<"\n";
else if (percentage <90&& percentage >=80)
cout <<"grade B"<<"\n";
else if (percentage <80&& percentage>=70)
cout <<"grade C"<<"\n";
else if (percentage <70&&percentage >=60)
cout <<"grade D"<<"\n";
else if (percentage >=45&& percentage <60)
cout << "grade E"<<"\n";
else cout <<"grade F"<<"\n";
if (a<45) fail++;
if (b<45) fail++;
if (c<45) fail++;
if (d<45) fail++;
if (e<45) fail++;
if (fail>1)
cout <<"repeat year";
return 0;


}