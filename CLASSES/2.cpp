/*
Problem Statement:
Create a struct named Student that contains the following members:

name (a string to store the student's name)

grades (an array of 5 integers to store the student's grades in 5 subjects)

Write a C++ program that:

Declares an array of 3 Student structures.

Takes input from the user to fill in the names and grades for each student.

Calculates and displays the average grade for each student.
*/
#include<iostream>
using namespace std;

struct Student{
	string name;
	int grades[5];
}stu[3];

int main(){
	// info of each student
	int avg[3],total=0;
	for(int i=0; i<3; ++i){
		cout<<"Enter name of student "<<i+1<<": ";
		getline(cin,stu[i].name);
		for(int j=0; j<5; ++j){
			cout<<"Enter grades in subject "<<j+1<<": ";
			cin>>stu[i].grades[j];
			total+=stu[i].grades[j];
		}
		avg[i]=total/5;
		cin.ignore();
		total=0;
	}
	//calculate avg grade of each student
	for(int i=0; i<3; ++i){
		cout<<"Average grade of student "<<stu[i].name<<": "<<avg[i]<<endl;
	}
	return 0;
}