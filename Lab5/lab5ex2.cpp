#include<iostream>
using namespace std;
int per( int b ,int c,int d,int e,int f){
	int sum;
	float per;
	sum=b+c+d+e+f;
	per=(sum*100)/500;
	return per;
}
main(){
	string  a;
	int b, c, d, e, f;
	cout<<"Enter name=";
	cin>>a;
	cout<<"Enter marks for english=";
	cin>>b;
	cout<<"Enter marks for math=";
	cin>>c;
	cout<<"Enter marks for chemistry=";
	cin>>d;
	cout<<"Enter marks for social science=";
	cin>>e;
	cout<<"Enter marks for computer=";
	cin>>f;
	cout<<"Percentage is "<<per(b,c,d,e,f);
	
	float p=per(b,c,d,e,f);
	if (p >= 90 ){
	cout<<"A+""\n";}
	if (p >= 80 && p<90) {
	cout<<"A""\n";}
	 if (p >= 70 && p<80){
	cout<<"B+""\n";}
	 if (p >= 60 && p<50){
	cout<<"B""\n";}
	 if (p >= 50 && p<50){
	cout<<"C""\n";}
	 if (p >= 40 && p<50){
	cout<<"C""\n";}
	 if (p <=40){
	cout<<"F""\n";}
	
}