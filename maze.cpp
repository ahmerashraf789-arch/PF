
#include<iostream>
#include<windows.h>
using namespace std;
void gotoxy(int x, int y);
void printmaze(){

cout<<"##############################################################""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"#                                                            #""\n";
cout<<"##############################################################""\n";
}
void playermove(int x ,int y){
	gotoxy(x,y);
	cout<<"P";
	Sleep(400);
gotoxy(x,y);
cout<<" ";
}
main()
{
	int x=3, y=4;
	system("cls");
    printmaze();
    while(true){
    playermove(x, y);
    x=x+1;
    if(x>=20){
    	x=3;
    	
	}
}
   }
void gotoxy(int x, int y)
{
     COORD coordinates;
coordinates.X=x;
coordinates.Y=y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}