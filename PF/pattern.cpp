#include<iostream>
using namespace std;
int main(){
	int arr[7] {1,2,3,4,3,2,3};
	int num=3;
	bool found=false; 
	int index=0;
	cout<<"Searching number in the array"<<endl;
	for(int i=0; i<7; i++){
		if(arr[i]==num){
			found=true;
			index++;
			//break;
		}
	}
	if(found){
		cout<<"Element "<<num<<" found "<<index<<" times ";
	}else
	cout<<"Element is not in the array";
	
	
	
	
	return 0;
}