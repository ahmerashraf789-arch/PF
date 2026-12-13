#include<iostream>
#include<conio.h>
using namespace std;
void Header(){
cout<<"***********************************************************************************************************************"<<endl;
 cout<<"*                                           Point of Sale Managment System                                            *"<<endl;
 cout<<"***********************************************************************************************************************"<<endl;
}
int menu(){
	int option;
cout<<"Select one of the folowingn option number....."<<endl;
 cout<<"1. Add 1st Product Data"<<endl;
cout<<"2. Add 2nd Product Data"<<endl;
cout<<"3. Add 3rd Product Data"<<endl;
cout<<"4. Calculate Total "<<endl;
cout<<"5. View All Product Data"<<endl;
cout<<"6. Exit"<<endl;
cout<<"Your option..";
cin>>option;
return option;
}
int ddd(float price,float quantity, float tax){
	float total;
	total=price*quantity;
	total=total+total*(tax/100);
	return 0;
	
}
int kkk(string name1,float price1,int quantity1,float tax1,float total1,string name2,float price2,int quantity2,float tax2,float total2,string name3,float price3,int quantity3,float tax3,float total3){
	cout<<"All product data"<<endl;
	cout<<"Name"<<"\t"<<"Price"<<"\t"<<"Quantity"<<"\t"<<"Tax"<<"\t"<<"Total Per Product"<<endl;
	cout<<name1<<"\t"<<price1<<"\t"<<quantity1<<"\t\t"<<tax1<<"\t\t"<<total1<<endl;
	cout<<name2<<"\t"<<price2<<"\t"<<quantity2<<"\t\t"<<tax2<<"\t\t"<<total2<<endl;
	cout<<name3<<"\t"<<price3<<"\t"<<quantity3<<"\t\t"<<tax3<<"\t\t"<<total3<<endl;
	return 0;
}
int main(){
	string name1, name2, name3;
	float price1=0.0, price2=0.0, price3=0.0;
	int quantity1=0, quantity2=0, quantity3=0;
	float tax1=0.0, tax2=0.0, tax3=0.0;
	float total1=0.0, total2=0.0,total3=0.0;
	
	 while(true)
	{
			Header();
 int option =menu();
if (option==1){
cout<<"Enter Product name=";
cin>>name1;
cout<<"Enter price of Product=";
cin>>price1;
cout<<"Enter quantity of Product=";
cin>>quantity1;
cout<<"Enter tax on product=";
cin>>tax1; 
}
if (option==2){
cout<<"Enter Product name=";
cin>>name2;
cout<<"Enter price of Product=";
cin>>price2;
cout<<"Enter quantity of Product=";
cin>>quantity2;
cout<<"Enter tax on product=";
cin>>tax2;
}
if (option==3){
cout<<"Enter Product name=";
cin>>name3;
cout<<"Enter price of Product=";
cin>>price3;
cout<<"Enter quantity of Product=";
cin>>quantity3;
cout<<"Enter tax on product=";
cin>>tax3;
}
if (option==4){
	
total1= ddd( price1, quantity1, tax1);
total2= ddd(price2, quantity2, tax2);
total3= ddd(price3, quantity3, tax3);
   
   float totalpayable=total1+total2+total3;
   cout<<"total payable anmount"<<totalpayable<<endl;
}
if (option==5){
	kkk(name1,price1,quantity1,tax1,total1,name2,price2,quantity2,tax2,total2,name3,price3,quantity3,tax3,total3);
}
if (option==6){
	return 0;
}
cout<<"Enter any Key to Continue...";
getch();
system("cls");
}
 return 0;
}