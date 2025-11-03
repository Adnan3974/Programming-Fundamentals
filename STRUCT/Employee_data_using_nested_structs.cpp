/*
Problem: Implement a nested structure for employee management.
Define a structure Address with the following fields:
street (string)
city (string)
pincode (string)
Define a structure Employee with the following fields:
name (string)
employeeId (integer)
salary (float)
address (nested structure of type Address)
Write a program to:
Input details for 5 employees.
Display the details of employees whose salary is above a given threshold.
Update the address of a specific employee.
*/
#include<iostream>
using namespace std;
struct Address{
	string street,city,pincode;
};
Address add[5];
struct Employee{
	string name,employeeId;
	float salary;
	Address address;
};
Employee emp[5];
int main(){
	cout<<"Enter details for 5 employees: "<<endl;
	for(int i=0; i<5; ++i){
		cout<<"Enter street: ";
		getline(cin,add[i].street);
		cout<<"Enter city: ";
		getline(cin,add[i].city);
		cout<<"Enter pincode: ";
		getline(cin,add[i].pincode);
		cout<<"Enter name: ";
		getline(cin,emp[i].name);
		cout<<"Enter employee Id: ";
		getline(cin,emp[i].employeeId);
		cout<<"Enter salary: ";
		cin>>emp[i].salary;
		cin.ignore();
		}
	cout<<"Enter salary threshold: ";
	int sal;cin>>sal;
	for(int i=0; i<5; ++i){
		if(emp[i].salary>=50000){
			cout<<"street: "<<endl;
			cout<<add[i].street<<endl;
			cout<<"city: "<<endl;
			cout<<add[i].city<<endl;
			cout<<"pincode: "<<endl;
			cout<<add[i].pincode<<endl;
			cout<<"name: "<<endl;
			cout<<emp[i].name<<endl;
			cout<<"employee Id: "<<endl;
			cout<<emp[i].employeeId<<endl;
			cout<<"salary: "<<endl;
			cout<<emp[i].salary<<endl;
		}
	}
	cout<<"Enter Emp Id to update address: ";
	string id;cin>>id;
	for(int i=0; i<5; ++i){
		if(emp[i].employeeId==id){
			cout<<"Enter Street: ";
			cin>>add[i].street;
			cout<<"Enter City: ";
			cin>>add[i].city;
			cout<<"Enter Pincode: ";
			cin>>add[i].pincode;
		}
	}
	return 0;
}




