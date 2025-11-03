#include<iostream>
using namespace std;
int main()
{
	long double table,num=1;             //program to compute tables
    long double user;
    cout<<"Enter number of which table you want"<<endl;
	cin>>user;
	while (table=user && num<=10) 
	{
		long double b=user*num;
		cout<<user<<"*"<<num<<"="<<b<<endl;
		num++;
	}
	return 0;
}