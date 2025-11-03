/*
Problem 1: Accessing Struct Members Using Pointers
Define a struct named Book with the following members:
title (a string of maximum 100 characters)
author (a string of maximum 50 characters)
price (a float)
Write a program to:
Create a variable of type Book.
Create a pointer to the Book variable.
Use the pointer to assign values to the title, author, and price members.
Print the values of the struct members using the pointer.
*/
#include<iostream>
using namespace std;
struct Book{
	string title;
	string author;
	float price;
};

int main(){
	Book var;
	Book *pointer=&var;
	pointer->title="problem solving with cpp";
	pointer->author="Tim David";
	pointer->price=678.67;
	cout<<pointer->title<<endl;
	cout<<pointer->author<<endl;
	cout<<pointer->price<<endl;
	return 0;
}