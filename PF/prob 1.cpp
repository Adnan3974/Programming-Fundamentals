#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	const double cst=0.23;
	const double charge=0.5;
    cout<<setprecision(2)<<fixed<<showpoint;
	double volume,length,width,height,profit,cost,price;
	cout<<"enter length\n";
	cin>>length;
	cout<<"enter width\n";
	cin>>width;
	cout<<"enter height\n";
	cin>>height;
	cout<<"volume is\n";
	volume=length*width*height;
	cout<<volume;
	cost=volume*0.23;
	cout<<"\ncost\n"<<cost;
	price=volume*0.50;
	cout<<"\nprice\n"<<price;
	cout<<"\nprofit\n";
	profit=price-cost;
	cout<<profit;
	return 0;
}