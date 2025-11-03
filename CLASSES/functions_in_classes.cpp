#include<iostream>
using namespace std;

class Rectangle{
double width;
double length;

public:
void displaywidth(double w){
// setter for width
width=w;
cout<<"Width: "<<w<<endl;
}
void displayLength(double length){
// the function is used also as setter for length
// this is used to point to the member variable of the current class
// this is helpful when nemes are same like which length is which
this->length=length; 
cout<<"Length: "<<length<<endl;
}
void displayArea(double width,double length){
cout<<"Area: "<<length*width<<endl;
}
void display(){
cout<<"Length: "<<length<<endl;
cout<<"Width: "<<width;
}
}r;

int main(){
//r={12,10}; illegal! because variables are private so use public settter and mutators
r.displaywidth(10);
r.displayLength(12);
r.displayArea(10,12);	
r.display();
return 0;

}