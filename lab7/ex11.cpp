#include<iostream>
#include<cstring>
using namespace std;
void w(string a){
	string r=" ";
	for(int i=0;i<a.length();i++){
	if(a[i]!='a' && a[i]!='e' && a[i]!='i' && a[i]!='o' && a[i]!='u' &&
           a[i]!='A' && a[i]!='E' && a[i]!='I' && a[i]!='O' && a[i]!='U'){
            r+= a[i];
        }
	
	}
	cout<<"remove vowels= "<<r;
}
main(){
	string a;
	cout<<"Enter a string:";
	getline(cin,a);
	w(a);
}