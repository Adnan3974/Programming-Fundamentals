#include<iostream>
using namespace std;
class Rectangle{
	double length,width;
	public:
	get_length();
	get_width();
	display_area();
}r1; 

int Rectangle::get_length(){
	cin>>length;
	return length;
}

int Rectangle::get_width(){
	cin>>width;
	return width;
}

int Rectangle::display_area(){
	int area=get_length()*get_width();
	return area;
}
int main(){
cout<<"Enter length: ";
r1.get_length();
r1.get_width();
r1.display_area();
}