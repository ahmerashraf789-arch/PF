#include<iostream>
#include<cstring>
using namespace std;
void w(int a ,int b[], int c, int d[],int r
[]){
	r[0]=b[0];
	for(int i=0;i<c;i++){
		r[i+1]=d[i];
	}
	r[c+1]=b[1];
	}
main(){
	int a,c;
	cout<<"enter the number of elements for first array(must be 2):";
	cin>>a;
	if(a != 2){
    cout<<"invalid, must be 2"<<endl;
}
	cout<<"enter "<<a<<" elements for the first array , one per line:";
	int b[a];
	for(int i=0;i<a;i++){
	cin>>b[i];
	}
	cout<<"enter the number of elements for second array:";
	cin>>c;
	cout<<"enter "<<c<<" elements for the second array , one per line:";
	int d[c];
	for(int i=0;i<c;i++){
	cin>>d[i];
	}
	int r[c+2];
	cout<<"result: ";
    for(int i=0; i<c+2; i++){
        cout<<r[i]<<" ";
    }
    cout<<endl;

}