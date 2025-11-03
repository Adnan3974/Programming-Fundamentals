#include<iostream>
#include<fstream>
using namespace std;
/*To copy the content of one file to another*/
int main(){
    fstream file("student.txt",ios::in);
    if(!file){
    cout<<"There was an error in opening the file"<<endl;
    }
    fstream file2;
    file2.open("student2.txt",ios::out);
    if(!file2){
    cout<<"There was an error in opening the file2"<<endl;
    }
    string line;
    while(getline(file,line)){
        file2<<line<<endl;
    }
    file.close();
    file2.close();
    cout<<"Copied successfully"<<endl;
    return 0;
}