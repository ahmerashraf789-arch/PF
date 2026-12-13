#include<iostream>
using namespace std;
main(){
	string a, b;
	cout<<"Enter temp=";
	cin>>a;
	cout<<"Enter humidity=";
	cin>>b;
	if (a == "warm" && b == "dry"){
	cout<<" play tennis";
}
	else if (a == "warm" && b == "humid")
{
	cout<<"swim";
}
	else if (a == "cold" && b == "dry")
{
	cout<<"play basket ball";
}
	else if (a== "cold" && b == "humid")
{
	cout<<"watch tv";
}
}