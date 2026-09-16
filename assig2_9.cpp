#include <iostream>
#include <string>
using namespace std;
int main (){
        string str;
        int vowels=0, consonants=0;
        cout<<"enter a string :";
        cin >>str;
        for (int i=0;i<str.length();i++){
            if (str[i]=='a'||str[i]=='e' ||str[i]== 'o'||str[i]=='i'||str[i]=='u')
        vowels++;
    else consonants ++;}
    cout << "no of vowels is "<<vowels;
    cout<<"no of consonants is "<<consonants;
return 0;        

}