// pointers to structs basics
#include<iostream>
using namespace std;
struct Student{
	string name;
	string address;
	string roll_no;
}s1={"david","street 18 california","24i-3129"};

int main(){
Student *student=&s1; // student is a pointer to variable of the struct Student	
	cout<<sizeof(student)<<endl;
	cout<<student<<endl; 
	//cout<<*student.address; can't be used due to high presedence of . operator
	//cout<<(*student)->address; *student is string which can't point to anythinga
	cout<<(*student).address<<endl;
	cout<<student->address<<endl;
	return 0;
}