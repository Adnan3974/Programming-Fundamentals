#include<iostream>
using namespace std;
/*
 Write a program in C to add numbers using call by reference.
Test Data :
Input the first number : 5
Input the second number : 6
Expected Output :
 The sum of 5 and 6  is 11 
 */
int add(int &a,int &b){
return a+b;
}
int main(){
cout<<"Enter 1st number"<<endl;
int num1,num2;
cin>>num1;
cout<<"Enter num2"<<endl;
cin>>num2;
cout<<"The sum of "<<num1<<" and "<<num2<<" is "<<add(num1,num2);
return 0;
}