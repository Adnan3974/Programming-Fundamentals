// an array of 10 elements is dynamically allocated
// after deleting a specific index
// move all the array elements 1 index back
// also size remains the same giving space to add a new element
#include<iostream>
using namespace std;
int main(){
	int *array=new int[10];
	bool status=1;
	while(status==1){
	for(int i=0; i<10; ++i){
		cin>>*(array+i);
	}
	for(int i=0; i<10; ++i){
		cout<<*(array+i);
	}
	cout<<"Enter the index to delete: "<<endl;
	int index; cin>>index;
	for(int i=index; i<10; ++i){
			*(array+index)==*(array+index+1);
	}
	array[10]=0;
	cout<<"After deleting";
	for(int i=0; i<10; ++i){
		cout<<*(array+i);
	}
	cout<<"Do you want to continue (1/0)"<<endl;
	cin>>status;
}
delete [] array;
	return 0;
}