#include<iostream>
using namespace std;

void isSpecialArray(int b[], int a){
    for(int i=0; i<a; i++){
        if(i % 2 != b[i] % 2){
            cout<<"false";
			return;          
        }
    }
    cout<<"true" ;                   
}

int main(){
    int a;
    cout<<"enter the number of elements: ";
    cin>>a;

    int b[a];
    cout<<"enter "<<a<<" elements, one per line:"<<endl;
    for(int i=0; i<a; i++){
        cin>>b[i];
    }
    isSpecialArray(b, a);
    return 0;
}