#include<iostream>
#include<cstring>
using namespace std;
void w(string a){
	for(int i=0;i<a.length();i++){
		if(a[i]=='z'){
			a[i]='a';
		}
		else if(a[i]=='Z'){
			a[i]='A';
		}
		else if((a[i]>='a'&&a[i]<'z')||(a[i]>='A'&&a[i]<'Z')){
			a[i]++;
		} 
	cout<<a[i]<<endl;
	}
}
main(){
	string a;
	cout<<"enter word:";
	cin>>a;
	w(a);
}