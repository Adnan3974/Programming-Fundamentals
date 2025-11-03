// passing string arrays to funs as char*
#include<iostream>
using namespace std;
int stringlength(char* str){
int j=0; 
while(*str!='\0'){
j++,str++;
}
return j;
}
int main(){
char str[]="Hello";
cout<<"The length is: "<<stringlength(str);
}