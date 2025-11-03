// checking if the strings are the same using pointers
#include<iostream>
using namespace std;
int main(){
string str1="apple",str2="orange";
char* ptr1=&str1[0],*ptr2=&str2[0];
bool same=true;
if(str1.length()!=str2.length()){
same=false;
}
for(int i=0; i<str1.length(); ++i){
if(*(ptr1+i)!=*(ptr2+i)){
	same=false;
	break;
}
}
if(str2.empty() && !str1.empty()){
same=false;
}
if(!str2.empty() && str1.empty()){
same=false;
}

if(same){
	cout<<"Strings are the same"<<endl;
}
else{
	cout<<"Strings are not the same"<<endl;
}
}