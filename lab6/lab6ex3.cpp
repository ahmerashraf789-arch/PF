#include<iostream>
using namespace std;
void d(int a){
	int b=0;
	if(a==0){
		cout<<"Total number of digit=1";
	}
	while(a!=0){
		a=a/10;
		b++;
	}
	cout<<b;
}
main(){
	int a;
	cout<<"Enter a number";
	cin>>a;
	d(a);
	
	
}