#include <iostream>
#include<cmath>
using namespace std;
void h(){
	int a;
	float he,b;
	cout<<"Enter the distance from the base of the tree=";
	cin>>a;
	cout<<"Enter the angle=";
	cin>>b;
	b=b*3.14/180;
	he=a*tan(b);
	cout<<"the height is"<<he;
}
main(){
	h();
}