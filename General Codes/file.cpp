#include<iostream>
#include<fstream>
using namespace std;
int main(){
	fstream file;
	file.open("student.txt", ios::out | ios::in | ios::trunc);
	cout<<"Enter the no of students\n";
	int students;
	cin>>students;
	string* name=new string[students];
	int* marks=new int[students];
	
	if(file.is_open()){
	for(int i=0; i<students; ++i){
	cout<<"Enter student name\n";
	cin.ignore();
	getline(cin,name[i]);
	cout<<"Enter student's marks"<<endl;
	cin>>marks[i];
	// writing data to file
	file<<"Name: "<<name[i]<<" Marks: "<<marks[i]<<endl;
	}
	cout<<"Done"<<endl;
	// to avoid any errors when writing and reading happens in same file.
	// as cursur is at the end of the file when writing. file.
	// seekg(0) moves cursor to the beginning of the file
	file.clear();
	file.seekg(0);
	char ch;
	// reading data from file
	cout<<"Reading data from file"<<endl;
	
	while(file.get(ch)){
		cout<<ch;
	}
	file.close();
	delete [] name;
	delete [] marks;
	}
	else{
		cout<<"There was an error in opening the file"<<endl;
	}
	
}