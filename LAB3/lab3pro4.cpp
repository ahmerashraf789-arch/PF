#include<iostream>
using namespace std;
int main ()
{
int number1,number2,add,multi,sub,divid;
char operater;
cout<<"Enter 1st number:";
cin>>number1;
cout<<"Enter 2nd number:";
cin>>number2;
cout<<"Enter an operater(+,-,*,/):";
cin>>operater;
if(operater=='+')
{
	add=number1+number2;
	cout<<"Addition:"<<add;
}
if(operater=='-')
{
	sub=number1-number2;
	cout<<"Subtraction:"<<sub;
}
if(operater=='*')
{
	multi=number1*number2;
	cout<<"Multiplication:"<<multi;
}
if(operater=='/')
{
	divid=number1/number2;
	cout<<"Divid:"<<divid;
}
}