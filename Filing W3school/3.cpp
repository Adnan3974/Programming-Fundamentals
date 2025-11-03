#include<iostream>
#include<fstream>
using namespace std;
int main(){
    fstream file("student.txt",ios::in);
    if(!file){
    cout<<"There was an error in opening the file"<<endl;
    }
    string line;
    int count=0;
    while(getline(file,line)){
    count++;
    }
    file.close();
    cout<<"Number of lines: "<<count;
    
    return 0;
}