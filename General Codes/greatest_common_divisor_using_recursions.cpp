#include<iostream>
using namespace std;
/*
Write a C++ program to implement a recursive function to find the greatest common divisor (GCD) of two numbers.

using Euclids Algorithm
Visit khan academy video if logic required
*/
int gcd(int n1,int n2){
if(n2==0)
return n1;
return gcd(n2,n1%n2);
}
int main(){
cout<<"Enter two numbers"<<endl;
int n1,n2;
do{
cin>>n1>>n2;
if(n1<0 || n2<0)
cout<<"Invalid nums re-enter"<<endl;
}while(n1<0 || n2<0);
cout<<"GCD is: "<<gcd(n1,n2);
return 0;
}