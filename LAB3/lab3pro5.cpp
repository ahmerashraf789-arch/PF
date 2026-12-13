#include<iostream>
using namespace std;
void subtraction(int a,int b)
{
	cout<<"Result:"<<a-b<<endl;
}
void multipication( int a,int b)
{
	cout<<"Result:"<<a*b<<endl;
}
void divide( int a, int b)
{
	cout<<"Result:"<<a/b<<endl;
}
int main()
{
int num1,num2;
char op;
cout<<"Enter first number:";
cin>>num1;
cout<<"Enter operater:";
cin>>op;
cout<<"Enter second number:";
cin>>num2;

if(op=='-')
{
subtraction(num1,num2);
}
if(op=='*')
{
 multipication(num1,num2);
}
if(op=='/')
{
divide(num1,num2);
}
return 0;
}
void addition( int a, int b)
{
	cout<<"Result:"<<a+b<<endl;
}

int main()
if(op=='+')
{
addition(num1,num2);
}