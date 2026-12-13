#include<iostream>
#include<cstring>
using namespace std;
void w(int b[],int a){
	for(int i=a-1;i>=0;i--)
	cout<<b[i]<<"   ";
}
main(){
	int a;
	cout<<"enter number element:";
	cin>>a;
	if(a<=0){
		cout<<"in valid";
	}
		int b[a];
	 cout<<"enter"<<a<<"number,one per line";
	for(int i=0;i<a;i++){
	cin>>b[i];	
	}
w(b,a);
}