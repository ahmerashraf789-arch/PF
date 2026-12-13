#include<iostream>
using namespace std;
void m(int a){
	int  e;
		for(int i=1;i<=10;i++){
			e=i*a;
	cout<<a<<"*"<<i<<"="<<e<<endl;
	
}
}

main()
{
	int a;
	cout<<"Enter a number=";
	cin>>a;
    m(a);
}