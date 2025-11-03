#include<iostream>
using namespace std;
struct Car{
	string model;
	int year;
	float price;
}array[3]; // array of 30 cars

int main(){
	cout<<"Enter input for all the 30 cars: "<<endl;
	for(int i=0; i<3; ++i){
		cout<<"Enter model: ";
		cin>>array[i].model;
		cout<<"Enter year: ";
		cin>>array[i].year;
		cout<<"Enter price: ";
		cin>>array[i].price;
	}
	cout<<"==========================="<<endl;
	// print info of only those cars which are above 50K
	cout<<"Displaying Info for the cars which are above 50K"<<endl;
	for(int i=0; i<3; ++i){
		if(array[i].price>50000){
			cout<<"Model: "<<array[i].model<<endl;
			cout<<"Year: "<<array[i].year<<endl;
			cout<<"Price: "<<array[i].price<<endl;
		}
	}
	return 0;
}