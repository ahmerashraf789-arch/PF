
#include<iostream>
#include<cmath>
using namespace std;

string TT(int H,int M)
{
    M=M+15;
    if(M>=60)
    {
        M=M-60;
        H=H+1;
    }
    if(H==24)
    {
        H=0;
    }

    string T=to_string(H)+":"+to_string(M);
    return T;
}

int main()
{
    int H,M;
    cout<<"Enter Hours: ";
    cin>>H;
    cout<<"Enter Minutes: ";
    cin>>M;

    cout<<TT(H,M);
}
