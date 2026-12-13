#include<iostream>
using namespace std;
void multi();
main ()
{
multi();
}
void multi()
{
	float side,stickers;
	cout<<"Enter the side length of the Rubik's Cube:";
	cin>>side;
	stickers=6*side*side;
	cout<<"Numver stickers you needed:"<<stickers;
}