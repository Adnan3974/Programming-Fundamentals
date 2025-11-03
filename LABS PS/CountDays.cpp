#include<iostream>
using namespace std;

struct Date{
	int day,month,year,day2,month2,year2;
	int CountDays(int day,int month,int year,int day2,int month2,int year2);
}d;

int Date::CountDays(int day,int month,int year,int day2,int month2,int year2){
	
	// Leap year 
	if(year2%4==0 || (year2%100==0 && year2%400)){
		days2=year2*366;	
	} 
	else if(year2%4==0 || (year2%100==0 && year2%400)){
		days2+=year2
	} 
}
int main(){	
	cout<<"Enter date-1"<<endl;
	cin>>d.day>>d.month>>d.year;
	cout<<"Enter date-2"<<endl;
	cin>>d.day2>>d.month2>>d.year2;
	
return 0;
}
