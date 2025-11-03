#include<iostream>
using namespace std;
int main()
{
	int initial_value,final_value;
	int sum=0;
	cout<<"Enter Initial Value"<<endl;
	cin>>initial_value;
	cout<<"Final Value"<<endl;
	cin>>final_value;
	do
	{
		sum = sum+initial_value;
		initial_value++;			
	}
	while (initial_value <= final_value);
	cout<<sum;
	return 0;
}