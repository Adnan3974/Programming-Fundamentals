#include<iostream>
using namespace std;
/*
Write a program in C to print all permutations of a given string using pointers.
Expected Output :
The permutations of the string are :                                                                         
abcd  abdc  acbd  acdb  adcb  adbc  bacd  badc  bcad  bcda  bdca  bdac  cbad  cbda  cabd  cadb  cdab  cdba  db
ca  dbac  dcba  dcab  dacb  dabc
*/
#include<string>
void permutation(int,char*,int index=0);
int main(){
cout<<"Enter the string of which permutations are required"<<endl;
string str;
getline(cin,str);
char *ptr=&str[0];
int len=str.length();
cout<<"Possible combinaions are: "<<endl;
permutation(len,ptr);
}
// Let say string is abc
void permutation(int len,char* ptr,int index){
if(index==len-1)
return;
swap(ptr[index],ptr[index+1]);
cout<<*ptr;
return permutation(len,ptr,index+1);
}