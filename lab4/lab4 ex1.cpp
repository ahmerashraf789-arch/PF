#include<iostream>
#include<cmath>
using namespace std;
int M(int a,int b){
	cout<<"enter first number=";
    cin>>a;
    cout<<"enter second number=";
    cin>>b;
	if(a<b)
	cout<<"FIRST  is minimum="<<a;
	else if (b<a)
	cout<<"SECOND is minimum="<<b;
	return 0;
}
main(){
int a, b;
M(a ,b);
}