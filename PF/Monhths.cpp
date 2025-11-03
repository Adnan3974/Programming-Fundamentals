#include<iostream>
using namespace std;
int main()
{
	int month;
	cout<<"Enter month No."<<endl;
	cin>>month;
	(month==1) ? cout<<"January":
	(month==2) ? cout<<"Februaryf":
	(month==3) ? cout<<"March":
	(month==4) ? cout<<"April":cout<<"May";
	return 0;
}