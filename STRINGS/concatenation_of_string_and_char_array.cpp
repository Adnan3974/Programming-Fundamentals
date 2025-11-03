#include<iostream>
#include<cstring>
using namespace std;
/*
Write a C++ program that:

Creates a std::string with the value "Hello".

Creates a char[] with the value " World".

Concatenates the std::string and the char[] into a new std::string.

Prints the result.

Key Points to Test:

Understanding of how to concatenate a std::string and a char[].

Understanding of the + operator for std::string and the use of std::string::append().
*/
int main(){
	/* Concatenation is the addition or merging or two or more arrays
	string str1="John",str2="Doe";
	cout<<str1+" "+str2;
	*/
	string str="Hello";
	char strchar[]="World";
	// 1 is minused for null terminator
	string newstring[str.length()+strlen(strchar)-1];
	int i=0;
	for(;i<str.length(); ++i){
		newstring[i]=str[i];
	}
	for(int j=i; j<strlen(strchar); ++j){
		newstring[j]=strchar[j];
	}
	// why is it giving the error and printing address of H
	cout<<newstring<<endl;
	cout<<str+" "+strchar;
	
}

