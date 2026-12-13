#include <iostream>
#include <string>
using namespace std;

string Zodiac(int a,string b)
{
    if ((b=="March"&&a>=21) || (b=="April"&&a<=19))
    {
        return "Aries";
    }
    else if ((b=="April"&&a>=20) || (b=="May"&&a<=20))
    {
        return "Taurus";
    }
    else if ((b=="May"&&a>=21) || (b=="June"&&a<=20))
    {
        return "Gemini";
    }
    else if ((b=="June"&&a>=21) || (b=="July"&&a<=22))
    {
        return "Cancer";
    }
    else if ((b=="July"&&a>=23) || (b=="August"&&a<=22))
    {
        return "Leo";
    }
    else if ((b=="August"&&a>=23) || (b=="September"&&a<=22))
    {
        return "Virgo";
    }
    else if ((b=="September"&&a>=23) || (b=="October"&&a<=22))
    {
        return "Libra";
    }
    else if ((b=="October"&&a>=23) || (b=="November"&&a<=21))
    {
        return "Scorpio";
    }
    else if ((b=="November"&&a>=22) || (b=="December"&&a<=21))
    {
        return "Sagittarius";
    }
    else if ((b=="December"&&a>=22) || (b=="January"&&a<=19))
    {
        return "Capricorn";
    }
    else if ((b=="January"&&a>=20) || (b=="February"&&a<=18))
    {
        return "Aquarius";
    }
    else if ((b=="February"&&a>=19) || (b=="March"&&a<=20))
    {
        return "Pisces";
    }

    return "Invalid Date";
}

int main()
{
    int a;
    string b;

    cout<<"Enter Day: ";
    cin>>a;

    cout<<"Enter Month: ";
    cin>>b;

    cout<<Zodiac(a,b);

    return 0;
}