#include<iostream>
using namespace std;
int main()
{
	int num=1;
	int sum=0;
	do
	{
		cout<<num++<<endl;
	    cout<<sum+num;
	}
	while (num<=100);
	return 0;
}