#include <iostream>
#include <string>
using namespace std;

float calculateCost(string fruitName,string dayName,double weight)
{
    float unitPrice=0;

    if (dayName=="Monday"||dayName=="Tuesday" ||dayName=="Wednesday"||dayName=="Thursday"||dayName=="Friday")
    {
     if (fruitName=="banana")
     unitPrice=2.50;
      else if (fruitName=="apple")
     unitPrice=1.20;
        else if (fruitName=="orange")
       unitPrice=0.85;
      else if (fruitName=="grapefruit")
        unitPrice=1.45;
       else if (fruitName=="kiwi")
     unitPrice=2.70;
     else if (fruitName=="pineapple")
     unitPrice=5.50;
         else if (fruitName=="grapes")
       unitPrice=3.85;
    }
    else if(dayName=="Saturday"||dayName=="Sunday")
    {
    if (fruitName=="banana")
       unitPrice=2.70;
    else if (fruitName=="apple")
       unitPrice=1.25;
      else if (fruitName=="orange")
      unitPrice=0.90;
       else if (fruitName=="grapefruit")
      unitPrice=1.60;
     else if (fruitName=="kiwi")
      unitPrice=3.00;
     else if (fruitName=="pineapple")
            unitPrice=5.60;
     else if (fruitName=="grapes")
            unitPrice=4.20;
    }

    return unitPrice*weight;
}

int main()
{
    string fruitName,dayName;
    double weight;

    cout<<"Enter the Day: ";
    cin>>dayName;
    cout<<"Enter Your Fruit: ";
    cin>>fruitName;
    cout<<"Enter the Quantity: ";
    cin>>weight;

    float totalCost=calculateCost(fruitName,dayName,weight);

    if (totalCost==0)
        cout<<"Invalid day or fruit";
    else
        cout<<totalCost;

    return 0;
}
