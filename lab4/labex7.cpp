#include<iostream>
using namespace std;
int  tf(int a){
	int n1, n2;
	n1=a/100;
	n2=a%10;
	if(n1 == n2){
		cout<<"the number  is symmetrical ";
	}
	if(n1 != n2){
		cout<<"the number is not symmetrical ";
	}
	return 0;
}
main()
{
	int a;
	cout<<"Enter three digigt=";
	cin>>a;
	tf(a);
}