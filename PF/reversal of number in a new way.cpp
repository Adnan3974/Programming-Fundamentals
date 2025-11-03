#include<iostream>
using namespace std;
int main()
{
   // reversing number
   int b,a,c,d,e,f,g;
       cout<<"Enter 6-digit number";
       cin>>a;
       b=(a/10000)%10;
       c=(a/100000);
       d=(a/100)%10;
       e=(a/1000)%10;
       f=(a)%10;
       g=(a/10)%10;
       cout<<b<<c<<d<<e<<f<<g;
	return 0;
}