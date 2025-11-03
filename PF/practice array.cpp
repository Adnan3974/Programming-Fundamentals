#include<iostream>
using namespace std;
int main()
{
int types[5]={0,0,0,0,0};
int price[5]={3,4,4,3,5};
int revenue=0,order;
int each_drink;
cout<<"1 for Espresso"<<endl<<"2 for Latte"<<endl<<"3 for Cappuccino"<<endl<<"4 for Americano"<<endl<<"5 for Mocha";
while(order!=-1)
{
	cout<<"Enter order: "<<endl;
	cin>>order;
	if (order>=1 && order<=5){
	revenue+=price[order-1];
	type[order-1]++;
    }
    else {
    	cout<<"Invalid Input"<<endl;
	}
}
cout<<"Revenue: "<<revenue;
}