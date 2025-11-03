#include<iostream>
#include<fstream>
using namespace std;
int main(){
    // opening existing file to read content 
    fstream file("student.txt",ios::in);
    if(file.is_open()){
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }
    file.close();
    }
    else{
        cout<<"There was an error in opening the file"<<endl;
    }
    return 0;
}