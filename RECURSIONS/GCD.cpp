#include<iostream>
using namespace std;
int main(){
    cout<<"Enter nums";
    int n1,n2;
    cin>>n1>>n2;
    cout<<findGCD(n1,n2);
}
int findGCD(int n1,int n2){
    if(n1%n2==0){
        return n2;
    }
    if(n2%n1==0){
        return n1;
    }
    findGCD(n2,n1);
}