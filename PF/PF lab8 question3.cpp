#include<iostream>
using namespace std;
int main()
{
	char account_type;
	int balance,bal1,bal2,bal3,bal4,bal5,bal6,bal7;
	cout<<"Enter account type. S for savings and C for charge account"<<endl;
	cin>>account_type;
	cout<<"Enter the balance"<<endl;
	cin>>balance;
	switch(account_type)
	{
		case 'S':
			if (balance<200)
			{
				bal1=balance-15;
				cout<<"Updated Balance: "<<bal1+0.05*bal1;
			}
			else if (balance >=200)
			{
				bal3=balance+0.05*balance;
				cout<<"Updated Balance: "<<bal3;				
			}
			break;
		case 'C':
			if (balance<200)
			{
				bal4=balance-30;
				cout<<"Updated Balance: "<<bal4+bal4*0.06;				
			}
			else if (balance>=4200)
			{
				bal6=balance+0.02*balance;
				cout<<"Updated Balance:"<<bal6;
			}
			else if (balance>=200 && balance<4200)
			{
				bal7=balance+balance*0.06;
				cout<<"Updated balance: "<<bal7;				
			}
		       	
		break;
	}
	return 0;
}