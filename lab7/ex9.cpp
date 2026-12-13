#include<iostream>
#include<cstring>
using namespace std;
void w(int e, int a[]){
int	b[4]={25,10,5,1};
	int total=0;
	for(int i=0;i<4;i++){
		total+=a[1]*b[i];
	}
	int r=e*100+0.5;
	if(total>=r){
		cout<<"you can pay the amount.";
	}
	else{
		cout<<"you can not pay.";
	}
}
main(){
	int a[4];
	float e;
	cout<<"enter the number of quarters, dimes, nickels, pennies, one per line:"<<endl;
	for(int i=0;i<4;i++){
		cin>>a[i];
	}
	cout<<"enter total amount to pay:";
	cin>>e;
	w(e,a);
}