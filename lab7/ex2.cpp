#include<iostream>
#include<cstring>
using namespace std;
void r(string a){
	for(int i=a.length();i>=0;i--){
		cout<<a[i];
	}
}
main(){
	string a;
	cout<<"enter word:";
	cin>>a;
	r(a);
}