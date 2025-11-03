// count the occurences of a char using pointer notation
#include<iostream>
using namespace std;
int main(){
	string str="abracadabra";
	char *ptr=&str[0];
	int count=0;
	for(int i=0; i<str.length(); ++i){
		if(*(ptr+i)=='a')
		count++;
	}
	cout<<"The char 'a' occurs: "<<count<<" times";
}