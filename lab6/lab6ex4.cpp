#include<iostream>
using namespace std;
int check(int a,int b){
int c=0;
while(a!=0){
               if(a%10==b){
	c++;
}       
a=a/10;
}
return c;
}
main(){
	int a,b,e;
	cout<<"Enter a number";
	cin>>a;
	cout<<"Enter the digit to check";
	cin>>b;
	e=check(a,b);
	cout<<"Frequency:"<<e;
}