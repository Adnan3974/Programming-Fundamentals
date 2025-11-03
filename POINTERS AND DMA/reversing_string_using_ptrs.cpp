//reversing a string using pointers
#include<iostream>
#include<string>
using namespace std;
int main(){
	string str="Reversing";
	char *ptr=&str[0];
	char *ptr1=&str[8];
	for(int i=0; i<4; ++i){
		char temp=*(ptr+i);
		*(ptr+i)=*(ptr1-i);
		*(ptr1-i)=temp;
	}
	cout<<"Reversed string: "<<str;
return 0;
}