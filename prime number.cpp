#include<iostream>
using namespace std;
int main(){
cout<<"enter the digit:";
int a,i;
cin>>a;
for(i=0; i<=a; i++){
    if(a%i==0){
        cout<<"Not a prime";

    }
    else{cout<<"prime";}
    break;
}
return 0;

}
