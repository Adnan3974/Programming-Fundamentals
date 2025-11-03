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
cout<<"Enter no of books: "<<endl;
int no_books;
cin>>no_books;
string *book_titles = new string [no_books];
cout<<"Enter book titles: "<<endl;
for(int i=0; i<no_books; i++)
getline(cin,book_titles[i]);
string word="programming";
for(int i=0; i<sizeof(book_titles[i]); ++i){
bool found=true;
for(int j=0; j<sizeof(word); ++j){
if(no_books[i+j]!=word[j])
found=false;
}
if(found){
cout<<book_titles[i]<<" Contains word Programming"<<endl;
}
}
return 0;
}