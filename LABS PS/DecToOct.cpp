#include<iostream>
using namespace std;
int DecToOct(int n);
//Conversion from decimal to octal
int main(){
    cout<<"Enter decimal: ";
    int dec;
    cin>>dec;
    cout<<"Decimal: "<<dec<<" to octal: "<<DecToOct(dec);
    return 0;
}
int DecToOct(int n){
    int oct=0,i=1,rem;
    while(n!=0){
        rem=n%8;
        n/=8;
        oct+=rem*i;
        i*=10;
    }
    return oct;
}
