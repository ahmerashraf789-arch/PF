#include <iostream>
using namespace std;

void number(int a)
{
    if(a==1)
    {
        cout<<"One";
    }
    else if(a==2)
    {
        cout<<"Two";
    }
    else if(a==3)
    {
        cout<<"Three";
    }
    else if(a==4)
    {
        cout<<"Four";
    }
    else if(a==5)
    {
        cout<<"Five";
    }
    else if(a==6)
    {
        cout<<"Six";
    }
    else if(a==7)
    {
        cout<<"Seven";
    }
    else if(a==8)
    {
        cout<<"Eight";
    }
    else if(a==9)
    {
        cout<<"Nine";
    }
    else if(a==10)
    {
        cout<<"Ten";
    }
    else if(a==11)
    {
        cout<<"Eleven";
    }
    else if(a==12)
    {
        cout<<"Twelve";
    }
    else if(a==13)
    {
        cout<<"Thirteen";
    }
    else if(a==14)
    {
        cout<<"Fourteen";
    }
    else if(a==15)
    {
        cout<<"Fifteen";
    }
    else if(a==16)
    {
        cout<<"Sixteen";
    }
    else if(a==17)
    {
        cout<<"Seventeen";
    }
    else if(a==18)
    {
        cout<<"Eighteen";
    }
    else if(a==19)
    {
        cout<<"Nineteen";
    }
    else if(a<30)
    {
        cout<<"Twenty";
    }
    else if(a<40)
    {
        cout<<"Thirty";
    }
    else if(a<50)
    {
        cout<<"Forty";
    }
    else if(a<60)
    {
        cout<<"Fifty";
    }
    else if(a<70)
    {
        cout<<"Sixty";
    }
    else if(a<80)
    {
        cout<<"Seventy";
    }
    else if(a<90)
    {
        cout<<"Eighty";
    }
    else if(a<100)
    {
        cout<<"Ninety";
    }

     if(a>=20 && a%10!=0)
    {
        number(a%10);
    }
}

int main()
{
    int a;
    cout<<"Enter a number(1 to 99)=";
    cin>>a;

    number(a);
}
