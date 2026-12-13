#include<iostream>
#include<cmath>
using namespace std;
int Power(int a,int b){
	cout<<"enter base number=";
    cin>>a;
    cout<<"enter exponent  number=";
    cin>>b;
    cout<<a <<"is raised to the power of"<< b <<"is :"<<pow(a,b);
	return 0;
}
main(){
int a, b;
Power(a ,b);
}