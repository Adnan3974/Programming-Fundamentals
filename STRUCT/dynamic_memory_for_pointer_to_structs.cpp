/*
Problem 2: Dynamically Allocating Memory for a Struct
Define a struct named Car with the following members:

model (a string of maximum 50 characters)

year (an integer)

mileage (a float)

Write a program to:

Dynamically allocate memory for a Car struct using malloc.

Use a pointer to assign values to the model, year, and mileage members.

Print the values of the struct members using the pointer.

Free the allocated memory after use.
*/
#include<iostream>
using namespace std;
struct Car{
	string model;
	int year;
	float mileage;
};

int main(){
	Car *v1;
	v1=new Car;
	v1->model="seventy 2020";
	v1->year=2024;
	v1->mileage=67.43;
	cout<<v1->model<<endl;
	cout<<v1->year<<endl;
	cout<<v1->mileage;
	delete v1;
	return 0;
}