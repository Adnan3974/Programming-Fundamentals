/*
A library management system requires a program to handle book titles dynamically. The number
of books and the lengths of their titles are unknown at compile time, so memory must be
allocated dynamically. Write a program using 1D pointers and Dynamic Memory Allocation
(DMA) to:
1. Find and display all book titles that contain the word "Programming".
2. Replace all spaces in each title with underscores ('_').
*/
#include<iostream>
#include<string>
using namespace std;
int main(){
cout<<"Enter the no of books"<<endl;
int n;
cin>>n;
cin.ignore();
string *BookTitels=new string[n];
for(int i=0; i<n; i++){
cout<<"Enter book title for book "<<i+1<<endl;
getline(cin,BookTitels[i]);
}
string word="programming";
cout<<"====Results===="<<endl;
for(int i=0; i<n; i++){
    for(int j=0; j<=BookTitels[i].length()-word.length(); j++){
        bool found=true;
        for(int k=0; k<word.length(); k++){
            if(BookTitels[i][j+k]!=word[k]){
                found=false;
                break;
            }
        }
    if(found)
    cout<< BookTitels[i]<<endl;
    }
}
cout<<"Replacing spaces with underscores"<<endl;
for(int i=0; i<n; i++){
for(int j=0; j<BookTitels[i].length(); j++){
if(BookTitels[i][j]==' '){
BookTitels[i][j]='_';
}
}
}
for(int i=0; i<n; i++){
cout<<BookTitels[i]<<endl;
}
delete []BookTitels;
return 0;
}






