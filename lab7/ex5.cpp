#include<iostream>
using namespace std;

void w(int a,int b[]){
	for(int i=0;i<a;i++){          
		cin>>b[i];

		for(int s=0;s<i;s++){      
			if(b[i]==b[s]){
				cout<<"already enter:"<<b[i]<<endl;
				break;
			}
		}
	}
}

int main(){
	int a;
	cout<<"enter the number of elements:";
	cin>>a;
	cout<<"enter "<<a<<" numbers, one per line:\n";
	int b[a];
	w(a,b);
	return 0;
}