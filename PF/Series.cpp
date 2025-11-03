#include<iostream>
using namespace std;
int main()
{
	int num1=0,i=0,sum,num2=1,n,series;
	cout<<"Enter no of terms: ";
	cin>>n;
	cout<<num1<<""<<num2;
	do
	{
		sum=num1+num2;
		cout<<sum;
		num1=num2;
		num2=sum;
		i++;
	}while (i<n);
	
		
	return 0;
}