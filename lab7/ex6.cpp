#include<iostream>
#include<cstring>
using namespace std;
void w(int a,int b[]){
		for(int i=0;i<a;i++){
	cin>>b[i];
}
}
void e(int a, int b[]){
	int max=b[0];
	for(int i=0;i<a;i++){
		if(b[i]>max){
			max=b[i];		}
	}
cout<<"largest number="<<max;
}
main(){
	int a;
	cout<<"enter the number of element:";
	cin>>a;
	cout<<"enter"<<a<<"numner, one per line:";
	int b[a];
	w(a,b);
	e(a,b);
}