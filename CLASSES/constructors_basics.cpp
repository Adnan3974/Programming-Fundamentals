#include<iostream>
using namespace std;

class Rectangle{
double width;
double length;
double area;
public: 
Rectangle(double l,double w): width(w),length(l){}
void printArea(){
area=length*width;
cout<<"Area: "<<area<<endl;
}
};

int main(){
	Rectangle r(10,12);
	r.printArea();
return 0;

}