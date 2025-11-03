#include<iostream>
using namespace std;
class Rectangle{
	double width,length;
	double calcArea();// out-of-line privaet function
	public: 
	void displayArea(){ //inline public function
		cout<<calcArea();
	}
};

double Rectangle::calcArea(){
	return width*length;
}

int main(){
	Rectangle v;
	
	return 0;
}