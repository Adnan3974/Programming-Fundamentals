#include<iostream>
#include<limits>
using namespace std;
void TOH(int n,char source,char helper, char dest){
    if(n==0){
        return;
    }
    else{
        TOH(n-1,source,dest,helper);
        cout<<"Move disk "<<" from "<<source<<" to "<<dest<<endl;
        TOH(n-1,helper,source,dest);
    }
}
int main(){
    cout<<"Enter NO. of disks";
    int n;
    cin>>n;
    while(cin.fail()){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    while (n<0 || n>7){
        cout<<"Enter b/w 1-7";
    }
    
    TOH(n,'A','B','C');
    return 0;
}