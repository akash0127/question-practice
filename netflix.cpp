#include <iostream>
using namespace std;

int main(){
	// your code goes here
	int a,b,c,x;
	cin>>a;
	cin>>b;
	cin>>c;
	cin>>x;
	if(a+b<=x || b+c<=x || a+c<=x){
	    cout<<"YES";}
	else{cout<<"NO"}
	return 0;
}
