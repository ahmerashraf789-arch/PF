#include<iostream>
using namespace std;
void add(int num1,int num2);
void sub(int num1,int num2);
void multi(int num1,int num2);
void divide(int num1,int num2);
int main ()
{
int num1 ,num2 ;
char sign;
cout<<"enter first number=";
cin>>num1;
cout<<"enter second number=";
cin>>num2;
cout<<"enter sign(+,-,*,/)=";
cin>>sign;


if(sign=='+')
add(num1,num2);
if(sign=='-')
sub(num1,num2);
if(sign=='*')
multi(num1,num2);
if(sign=='/')
divide(num1,num2);
return 0;
}
void add(int num1,int num2){
	cout<<"sum="<<num1+num2;
}
void sub(int num1,int num2){
cout<<"sub="<<num1-num2;
}
void multi(int num1,int num2){
	cout<<"multi="<<num1*num2;
}
void divide(int num1,int num2){
cout<<"divide="<<num1/num2;
}