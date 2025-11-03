#include<iostream>
using namespace std;
bool stringfinder(char* str,int len1,char* substr,int len2){
    for(int i=0; i<len1; ++i){
        for(int j=0; j<len2.length(); ++j){
            if(str[i+j]==str[j]){
                return true;
                
            }
        }
    }
    return false;
}
int main(){
    char str1[]="Hello World";
    char str2[]="World";
    stringfinder(str1,str1.length(),str2,str2.length())?"String Found": "String not Found";
    return 0;
}
