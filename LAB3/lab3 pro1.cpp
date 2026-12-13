#include<iostream>
using namespace std;
void multi();
main()
{
	multi();
}
void multi()
{
	float distance,fuel;
	cout<<"Enter yor distance:";
	cin>>distance;
    fuel=distance*10;
    cout<<"The fuel needed:"<<fuel;
}