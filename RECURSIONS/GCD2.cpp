#include<iostream>
#include<limits>
using namespace std;
int main(){
    cout<<"Enter nums: ";
    int n1,n2;
    cin>>n1>>n2;
    while(cin.fail()){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Enter int values: ";
        cin>>n1>>n2;
    }
    while(n1<0 || n2<0){
        cout<<"Enter positive integers: ";
        cin>>n1>>n2;
    }
    if(n2<n1){
        int temp=n1;
        n1=n2;
        n2=temp; 
    }
    int hcf;
    for(int i=1; i<=n1; ++i){
        if(n1%i==0 && n2%i==0){
            hcf=i;
        }
    }
    cout<<"HCF: "<<hcf;
    return 0;
}