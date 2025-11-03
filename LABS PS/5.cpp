#include<iostream>
using namespace std;

class Circle{
    double radius;
    public:
    Circle(double radius=0){
        this->radius=radius;
    }
    double Area(){
        return 3.14*radius*radius;
    }
    double Circumference(){
        return 2*3.14*radius;
    }
};
int main(){
    Circle c(10);
    cout<<"Area: "<<c.Area()<<endl;
    cout<<"Circumference: "<<c.Circumference();
    return 0;
}