#include<iostream>
using namespace std;
int main()
{
	cout<<"Enter 8 Original Cartridge Levels (1-100)% : ";
	int original[8]={};
	for(int i=0; i<8; i++){
		cin>>original[i];
		if(original[i] && original[i]<101){	
		continue;
		}
		else{
		cout<<"Invalid Re-enter: "<<endl;
		cin>>original[i];
		}
	}
	int refill[]={};
	int total=0;
	for(int i=0; i<8; i++){
		if(original[i]<50){
		refill[i]=original[i];
		cout<<refill[i]<<"% "<<endl;
		total++;
		}
	}
	cout<<"Total cartidges needing refill: "<<total;
	return 0;
}