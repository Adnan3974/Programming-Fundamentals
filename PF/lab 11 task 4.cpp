#include<iostream>
#include<string>
using namespace std;
int main()
{
	string arr[5]={"Grab Dumpling","Bite Dumpling","Chew Dumpling","Swallow Dumpling","Bite Dumpling"};
	int number;
	cout<<"Enter number of dumping Po(1-5) want to eat(or 0 to finish): ";
	cin>>number;
	while(number>0 && num<6)
	cout<<"Dumping Pattern:\n\n\n";
		while(number!=0)
		{
		for(int i=0; i<number; i++)
		{
			for(int j=0; j<number; j++)
			{
				cout<<arr[j]<<endl;	
			}
			cout<<endl;	
		}
		cout<<"Enter number of dumping Po want to eat(or 0 to finish): ";
		cin>>number;
		}
		cout<<"Po is full";
}