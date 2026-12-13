#include<iostream>
using namespace std;
void t(int h,int m){
	int n,l;
	 n=m+15;
	if(m>=44 ){	
		n=n-60;
		l=h+1;
		cout<<l<<":"<<n;
	}
	else if(m<=44){
		cout<<h<<":"<<n;
	}
}
main(){
	int h,m;
	cout<<"Enter hours=";
	cin>>h;
	cout<<"Enter Minutes=";
	cin>>m;
	t(h,m);
}