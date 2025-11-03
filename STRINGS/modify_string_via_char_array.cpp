#include<iostream>
using namespace std;
int main(){
	string str="Hello";
	// 1 is added for null terminator
	char strchar[str.length()+1];
	// to copy str in char[]
	for(int i=0; i<str.length(); ++i){
		strchar[i]=str[i];
	}
	// Explicitly add a null terminator when to populate char array manually
	strchar[str.length()]='\0';
	char* ptr;
	ptr=strchar;
	*(ptr)='J';
	cout<<"String array: "<<str<<endl;
	cout<<"Char array: "<<strchar;
}