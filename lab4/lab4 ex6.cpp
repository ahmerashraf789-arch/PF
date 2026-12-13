#include<iostream>
using namespace std;
int l(char a){
	if(a >='A' && a <='Z'){
		cout<<"you enter capital letter="<<a;
	}
	if(a >='a' && a <='z'){
		cout<<"you enter small letter="<<a;
	}
}
main()
{
	char a ;
	cout<<"Enter an letter=";
	cin>>a; 
	l(a);
}