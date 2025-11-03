#include<iostream>
#include<limits>
using namespace std;

void PositiveIntTest(int n){
    while(n<0){
        cout<<"Invalid Input! Enter Positive value";
        cin>>n;
    }
    while(cin.fail()){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Invalid Input! Enter valid data type: ";
        cin>>n;
    }
}

void IntTest(int n){
    while(cin.fail()){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Invalid Input! Enter valid data type: ";
        cin>>n;
    }
}

void StringTest(string &str){
    while(cin.fail()){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Invalid Input! Enter valid data type: ";
        cin>>str;
    }
}