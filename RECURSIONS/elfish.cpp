#include<iostream>
using namespace std;
bool check(char arr[10], char elf[4],int index=0);
int main(){
    cout<<"Enter word: ";
    int size=10;
    char word[size];
    cin>>word;
    char elf[4]="elf";
    if(check(word,elf)){
        cout<<"Elfish";
    }
    else{
        cout<<"Non-Elfish";
    }
    return 0;
}

bool check(char arr[10], char elf[4],int index){
    bool foundE=false,foundF=false,foundL=false;    
    if(index>=10){
        return false;
    }
    else{
        if(arr[index]=='e'){
            foundE=true;
        }
        if(arr[index]=='l'){
            foundL=true;
        }
        if(arr[index]=='f'){
            foundF=true;
        }
        check(arr,elf,++index);
    }
    return (foundE && foundF && foundL);
}
