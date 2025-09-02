#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the first digit:";
    cin>>a;
    cout<<"enter the second digit:";
    cin>>b;
    cout<<"enter the third digit:";
    cin>>c;
    if((a*a)+(b*b)==(c*c)){
        cout<<"Pythagorean triplet";}
    else if((a*a)+(c*c)==(b*b)){
        cout<<"Pythagorean triplet";}
    else if((c*c)+(b*b)==(a*a)){
        cout<<"Pythagorean triplet";}
    else{
        cout<<"not a pythagorean triplet";
    }
 }
