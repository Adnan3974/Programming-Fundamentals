/*
1. Write a C++ program to check whether a given number is a power of two or not.
Is 8 is power of 2: True
Is 256 is power of 2: True
Is 124 is power of 2: False
*/
#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the number to check: ";
    int n;
    cin>>n;
    int result=1;
    while(result==n){
        result*=2;
    }
    (result==n)?cout<<"True":cout<<"false";
}

