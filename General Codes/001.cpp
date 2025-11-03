#include <iostream>
#include <stdio.h>
using namespace std;
struct Rectangle{
int length;
int width;
};
float calculate_area(int length,int width){
float area=length*width;
return area;
}
int main(){
	Rectangle r,*ptr=&r;
    cout<<"Enter Length: "<<endl;
    cin>>ptr->length;
    cout<<"Enter width: "<<endl;
    cin>>ptr->width;
    cout<<"Area is: "<<calculate_area(ptr->length,ptr->width);
	return 0;
}
