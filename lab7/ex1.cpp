#include<iostream>
#include<cstring>
using namespace std;
main(){
	string word;
	cout<<"enter word:";
	cin>>word;
for(int i=0;i<word.length();i++){
	cout<<"letter  "<< word[i]<<"  is at location"<<i<<endl;
}
}