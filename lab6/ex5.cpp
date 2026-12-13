#include<iostream>
using namespace std;
void digits(int a){
	int b=0, c=0;
	while(a!=0){
		b=a%10;
			c=b+c;
		a=a/10;
	}
	cout<<"The sum of the digits= "<<c<<endl;
}

main(){
   int a;
   cout<<"Enter digits=";
   cin>>a;
   digits(a);
}