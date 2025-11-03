#include<iostream>
#include<fstream>
using namespace std;
/*To Count the no of words in file*/
int main(){
    fstream file("student.txt",ios::in);
    if(!file){
    cout<<"There was an error in opening the file"<<endl;
    }
    string line;
    int WordsCount=0;
    string word;
    while(file>>word){
        WordsCount++;
    }
    file.close();
    cout<<"Words: "<<WordsCount;
    return 0;
}