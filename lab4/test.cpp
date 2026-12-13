#include<iostream>
#include<cmath>
using namespace std;
void dec(float a, float b, float c){
	float  d1, d2 ,d3;
	float D=(b*b)-(4*a*c);
	cout<<"x: "<<D;
	
}
main(){
	float a, b, c;
	cout<<"enter first number=";
	cin>>a;
	cout<<"enter second number=";
	cin>>b;
	cout<<"enter third number=";
	cin>>c;
	dec(a,b,c);
	
}