#include<iostream>
using namespace std;
int DecToBin(int n);
//Conversion from decimal to binary
int main(){
    cout<<"Enter decimal: ";
    int dec;
    cin>>dec;
    cout<<"Decimal: "<<dec<<" to binary: "<<DecToBin(dec);
    return 0;
}
int DecToBin(int n){
    int bin=0,i=1,rem;
    while(n!=0){
        rem=n%2;
        n/=2;
        bin+=rem*i;
        i*=10;
    }
    return bin;
}


