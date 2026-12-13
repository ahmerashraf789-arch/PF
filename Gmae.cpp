#include<iostream>
#include<windows.h>
using namespace std;
void gotoxy(int x, int y)
{
COORD coordinates;
coordinates.X=x;
coordinates.Y=y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coordinates);
}
void border(){
	cout<<"#####################################################################"<<endl;
	cout<<"#                                                                   #"<<endl;
    cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;	
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#                                                                   #"<<endl;
	cout<<"#####################################################################"<<endl;
		}
void enemy(int eX,int eY){
	gotoxy(eX,eY);
	cout<<"(~~~)   (~~~)"<<endl;
	gotoxy(eX,eY+1);
	cout<<" |=|     |=|"<<endl;
	gotoxy(eX,eY+2);
	cout<<" |=|     |=|"<<endl;
	gotoxy(eX,eY+3);	
	cout<<"   \\     /"<<endl;
	gotoxy(eX,eY+4);	
    cout<<"    \\   /";

}
void ee(int eX, int eY){
	gotoxy(eX,eY);
	cout<<"             "<<endl;
	gotoxy(eX,eY+1);
	cout<<"            "<<endl;
	gotoxy(eX,eY+2);
	cout<<"            "<<endl;
	gotoxy(eX,eY+3);	
	cout<<"           "<<endl;
	gotoxy(eX,eY+4);	
    cout<<"          ";	
}
bool ERight=true , ELeft=false;
void emove(int &eX,int eY){
	if(ERight){
	ee(eX,eY);
	eX=eX+2;
	enemy(eX,eY);
if(eX>=55){
		ERight=false;
		ELeft=true;   
		} 
	}
	if(ELeft){
	ee(eX,eY);
	eX=eX-2;
	enemy(eX,eY);
	if(eX<=2){
		ELeft=false;
		ERight=true;
	}	
		
	}
}
void player(int px, int py){
	gotoxy(px,py);
	cout<<"    /\\"<<endl;
    gotoxy(px,py+1);	
	cout<<" __/  \\__"<<endl;
	gotoxy(px,py+2);
	cout<<" |       |"<<endl;
	gotoxy(px,py+3);
	cout<<" ========= "<<endl;
}
void eplayer(int px, int py){
	gotoxy(px,py);
	cout<<"        "<<endl;
    gotoxy(px,py+1);	
	cout<<"          "<<endl;
	gotoxy(px,py+2);
	cout<<"          "<<endl;
	gotoxy(px,py+3);
	cout<<"          "<<endl;
}
void playerleft(int &px, int py){
	eplayer(px,py);
	px=px-1;
	if(px<=2){
		px=2;   }
	player(px,py);
}
void playerright(int &px, int py){
	eplayer(px,py);
	px=px+1;
	if(px>=55){
	      px=55;}
	player(px,py);
	}


int eX=2,   eY=2; 
int px=28,  py=18; 

main(){
	system("cls");
	border();
	enemy(eX,eY);
	ee(eX,eY);
	eplayer(px,py);
	player(px,py);
playerleft(px, py);
	playerright(px,py);
	while(true)
	{
		if(GetAsyncKeyState(VK_LEFT)){
			playerleft(px,py);
		}
				if(GetAsyncKeyState(VK_RIGHT)){
			playerright(px,py);
			
		}
		
		emove(eX,eY);
		Sleep(100);
	}
}			
