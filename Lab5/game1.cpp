#include<iostream>
#include<windows.h>
#include<conio.h>
using namespace std;

DWORD TS=GetTickCount();
DWORD BT = 0;
 
int x=3,y=3;
int ex=x , ey=y;
int px=30, py=23;
int bx[100], by[100];
int bc = 0, rbc =100;
int ebx=ex+4, eby=ey+4;
int EH=30, PH=5;
 
bool EL=true, ER=false, W=false;
bool BA[100]= {false};
bool EB=false;
bool LVL2=false;
void gotoxy(int x,int y)
{
    COORD Coordinate;
    Coordinate.X=x;
    Coordinate.Y=y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),Coordinate);
}

void Maze()
{
    int i;
    cout<<"######################################################################"<<endl;

    for(i=0;i<=25;i++)
    {
        cout<<"#                                                                    #"<<endl;
    }

    cout<<"######################################################################"<<endl;
}

void Enemy()
{
    gotoxy(ex,ey);
    cout<<"######";
    gotoxy(ex,ey+1);
    cout<<"%%%%%%";
    gotoxy(ex,ey+2);
    cout<<"======";
    gotoxy(ex,ey+3);
    cout<<"  \\/ ";
}

void RemoveEnemy()
{
    gotoxy(ex,ey);
    cout<<"      ";
    gotoxy(ex,ey+1);
    cout<<"      ";
    gotoxy(ex,ey+2);
    cout<<"      ";
    gotoxy(ex,ey+3);
    cout<<"      ";
}

void Player()
{
    gotoxy(px,py);
    cout<<" /\\";
    gotoxy(px,py+1);
    cout<<"//\\\\";
    gotoxy(px,py+2);
    cout<<"====";
}

void RemovePlayer()
{
    gotoxy(px,py);
    cout<<"     ";
    gotoxy(px,py+1);
    cout<<"     ";
    gotoxy(px,py+2);
    cout<<"     ";
}

void MovePlayer()
{
    if(GetAsyncKeyState(VK_LEFT))
    {
        if(px>1)
        {
            RemovePlayer();
            px=px-1;
            Player();
        }
    }

    if(GetAsyncKeyState(VK_RIGHT))
    {
        if(px<64)
        {
            RemovePlayer();
            px=px+1;
            Player();
        }
    }
}

void MoveEnemy()
{
	
    if(EL)
    {
        RemoveEnemy();
        ex=ex+1;
        Enemy();

        if(ex>=63)
        {
            EL=false;
            ER=true;
        }
    }
    else if(ER)
    {
        RemoveEnemy();
        ex=ex-1;
        Enemy();

        if(ex<=1)
        {
            EL=true;
            ER=false;
        }
    }
}

void Bullet()
{
	
   BT = GetTickCount()-TS;
    if(GetAsyncKeyState(VK_SPACE) && bc<100 && BT >= 250)
    {
        bx[bc]=px+2;
        by[bc]=py-2;
        BA[bc]=true;
        bc++;
        rbc--;
        TS=GetTickCount();
    }
   	
    for(int i=0;i<bc;i++)
    {
    if(BA[i])
    
    {
        gotoxy(bx[i],by[i]);
        cout<<" ";

        by[i]=by[i]-1;

        gotoxy(bx[i],by[i]);
        cout<<"|";

        if(by[i]<=3)
        {
            gotoxy(bx[i],by[i]);
            cout<<" ";
            BA[i]=false;
        }
       
    }
   }
  
}


void win()
{
    system("cls");

    cout<<"====================="<<endl;
    cout<<"||    YOU WIN!  	   ||"<<endl;
    cout<<"====================="<<endl;
    cout<<endl;
    cout<<"Press Any Key to Exit"<<endl;
    getch();
     sleep(3);
    
    W=true;
}

void EnemyHit()
{
	for(int i=0;i<bc;i++)
	{
    if(BA[i])
    {
        if(bx[i]>=ex && bx[i]<=ex+6 && by[i]>=ey && by[i]<=ey+3)
        {
            EH=EH-1;

            gotoxy(bx[i],by[i]);
      		cout<<" ";
            BA[i]=false;
            if(EH<1)
            {
                RemoveEnemy();
                EL=false;
                ER=false;
            
                win();
            }
        }
    }
}
}

void record()
{
  
    gotoxy(75,2);
    cout<<"Enemy Health: "<<EH<<" ";

    gotoxy(75,3);
    cout<<"Player Health: "<<PH<<" ";

 	gotoxy(75,4);
 	cout<<"Ammo: "<<rbc<<" ";
 	
 	gotoxy(75,5);
 	cout<<"Time: "<<BT;
 	
 	
}

void EnemyBullet()
{
    if(!EB)
    {
        ebx=ex+3;
        eby=ey+4;
        EB=true;
    }

    if(EB)
    {
        gotoxy(ebx,eby);
        cout<<" ";

        eby=eby+1;

        gotoxy(ebx,eby);
        cout<<"|";

        if(eby>24)
        {
            gotoxy(ebx,eby);
            cout<<" ";
            EB=false;
        }
    }
}

void PlayerHit()
{
    if(EB)
    {
        if(ebx>=px && ebx<=px+4 && eby>=py && eby<=py+2)
        {
            PH=PH-1;
            EB=false;

            gotoxy(ebx,eby);
            cout<<" ";

            if(PH<=0)
            {
                system("cls");
                cout<<"You Lose."<<endl;
               getch();
               sleep(3);
                W=true;
            }
        }
    }
}

int main()
{
    Maze();
    Enemy();
    Player();

    while(!W)
    {
        MovePlayer();
        MoveEnemy();
        EnemyBullet();
        Bullet();
        PlayerHit();
        EnemyHit();

        record();

        Sleep(55);
    }
    return 0;
}
