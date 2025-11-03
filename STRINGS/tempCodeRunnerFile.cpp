#include<iostream>
using namespace std;
bool stringfinder(char* str, char* substr){
    for(int i=0; i<str.length(); ++i){
        for(int j=0; j<substr.length(); ++j){
            if(str[i+j]==str[j]){
                return true;
                
            }
        }
    }
    return false;
}
int main(){
    string str1="Hello World";
    string str2="World";
    stringfinder(str1,str2);
    return 0;
}