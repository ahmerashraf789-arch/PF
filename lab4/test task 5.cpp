#include<iostream>
#include<cmath>
using namespace std;
void dec(float a, float b, float c){
	float  d1, d2 ,d3;
	float D=(b*b)-(4*a*c);
	cout<<"DISC: "<<D<<endl;
	if (D>0){
		d1=(-b+(sqrt(D)))/(2*a);
		d2=(-b-(sqrt(D)))/(2*a);
   cout<<"x="<<d1<<"x="<<d2;
}
	else if (D==0){
	d1=-b/(2*a);
	cout<<"x="<<d1;		
	}
	else if (D<0) {
		d3=-b/(2*a);
		d1=sqrt(-D)/(2*a);
		cout<<"x="<<d3<<"+"<<d1<<"i   x="<<d3<<"-"<<d1<<"i";
		
	
	}
	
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