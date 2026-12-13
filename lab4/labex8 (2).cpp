#include<iostream>
#include<cmath>
using namespace std;
string evenodd(int d)
{
    int add=0;
    while(d>0)
    {
        add=add+d%10;
        d=d/10;
    }
    if(add%2==1)
    {
        return "Oddish";
    }
    else
    {
        return "Evenish";
    }
}
int main()
{
    int d;
    cout<<"Enter a five digit number: ";
    cin>>d;
    cout<<evenodd(d);

    return 0;
}