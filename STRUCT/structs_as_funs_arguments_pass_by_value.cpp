// Structures as function arguments pass by valus
#include<iostream>
using namespace std;
struct Rectangle{
	int length;
	int width;
	int area;
};

void change_rectangle(Rectangle &s){
	s.length=12;
	s.width=13;
	s.area=s.length*s.width;
}

void change_rectangl(const Rectangle &s){
	// s.length=12; can't change data but read only
	//s.width=13;
	//s.area=s.length*s.width;
	cout<<s.length<<endl;
	cout<<s.width<<endl;
	cout<<s.area<<endl;
}

int main(){
	Rectangle box={2,3,4};
	change_rectangle(box);
	cout<<"Length: "<<box.length<<endl;
	cout<<"Width: "<<box.width<<endl;
	cout<<"Area: "<<box.area<<endl;
	change_rectangl(box);
}