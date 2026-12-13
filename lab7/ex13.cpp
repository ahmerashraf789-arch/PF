#include<iostream>
using namespace std;

void w(string b[], int a){
    for(int i=0; i<a; i++){
        if(b[i][b[i].length()-1] != '7'){    
            b[i] += '7';                     
        }
    }
}

int main(){
    int a;
    cout<<"enter the number of chords: ";
    cin>>a;

    cout<<"enter "<<a<<" chords, one per line:"<<endl;
    string b[100];
    for(int i=0; i<a; i++){
        cin>>b[i];
    }

    w(b, a);       

    cout<<"Jazzified: ";
    for(int i=0; i<a; i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    return 0;
}