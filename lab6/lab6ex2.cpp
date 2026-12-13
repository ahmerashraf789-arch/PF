#include<iostream>
using namespace std;
void f(int length){
	int a=0, b=1,next;
    for(int i=1; i<=length; i++){
    	
    cout<<a<<""<<endl;
		
    next=a+b;
    
    a=b;
    b=next;
	}	
}
main(){
	int length;
	cout<<"Enter length of Fibonacci series=";
	cin>>length;
	f(length);
}