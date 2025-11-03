#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int main()
{
	string notes[7]={"-","-","-","-","-","-","-"};
	int i,j;
	int dailytotal[7]={};
	int mealtotal[3]={};
	int average[3]={};
	string days[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	int highest_revenue=0,mostprofitable_meal,total_weekly_revenue=0,peak_hours;
	string meals[7][3]={"breakfast","lunch","Dinner"};
	int revenue[7][3]={};
	int earnings[7][3]={};
	for(int i=0; i<7; i++){
	for(int j=0; j<3; j++){
		cout<<"Enter "<<days[i]<<"'s"<<" revenue"<<endl;
		cout<<meals[j]<<": ";
		cin>>revenue[i][j];
		dailytotal[i]+=revenue[i][j];
		mealtotal[j]+=revenue[i][j];
		total_weekly_revenue+=revenue[i][j];
		average[j]=mealtotal[j]/7;
	}
	cout<<"Special notes for "<<days[i]<<"or (-) for none: ";
	cin.ignore();
	getline(cin,notes[i]);
	if(notes[i]=="-"){
		continue;
	}
	notes[i]=notes[i];
	int peakday;
	if(dailytotal[i]>highest_revenue){
		highest_revenue=dailytotal[i];
		peakday=i;
	}
	}
	
	cout<<"Weekly revenue analysis: "<<endl<<"============================="<<endl;
	cout<<"Summary:"<<endl;<<"Highest Daily Revenue: "<<peakday<<" ("<<highest_revenue<<")"<<endl;
	
	return 0;
}