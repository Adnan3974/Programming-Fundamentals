#include<iostream>
using namespace std; 
class Holiday{
	string name;
	int day;
	string month;
	static int Count_Holiday;
	Holiday(string name=NULL,int day=0,string month=NULL){
		cout<<"Enter name: "<<endl;
		cin>>name;
		cout<<"Enter day: "<<endl;
		cin>>day;
		cout<<"Enter month: "<<endl;
		cin>>month;
		this->name=  name;
		this->day=day;
		this->month=month;
	}
	//setter
	void name(){
		if(name.length()>50){
			cout<<"Invalid Length! Re-Enter"<<endl;
		}
	}
	void day(){
		if(cin.fail() || day<1){
			cout<<"Invalid day! Re-Enter"<<endl;
		}
	}
	void month(){
		if(month.length()>10){
			cout<<"Invalid month! Re-Enter"<<endl;
		}
	}
	void count() static{
		return Count_Holiday;
	}
};
    return 0;
}