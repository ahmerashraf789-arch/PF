#include<iostream>
using namespace std;
int gcd(int n1, int n2){
	int e;
	while(n2!=0){
	e=n1%n2;
	n1=n2;
	n2=e;
	}
	return n1;
}
int lcm(int n1, int n2){
	return( n1 * n2 ) / gcd(n1,n2);
}
main(){
int n1, n2;
cout<<"n2 should be > n1"<<endl;
cout<<"enter first number=";
cin>>n1;
cout<<"enter second number=";
cin>>n2;
cout<<"GCD="<<gcd(n1,n2)<<endl;
cout<<"LCM="<<lcm(n1,n2)<<endl;
return 0;
}