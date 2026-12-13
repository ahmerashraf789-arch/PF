#include<iostream>
#include<cstring>
using namespace std;
void w(double a, double b[]){
	double r=0;
	for(int i=0;i<a;i++){
		r+=b[i];
	}
	cout<<"the total resistance of the seris circuit is "<<r<<"ohm";
}
main(){
	int a;
	cout<<"enter the number of resistors in the series circuit:";
	cin>>a;
	 if(a<=0){
        cout<<"invalid";
        return 0;
    }
	cout<<"enter the resistance value of the"<<a<<"resistors,one per line:";
	double b[a];
	for(int i=0;i<a;i++){
		cin>>b[i];
	}
	w(a,b);
}