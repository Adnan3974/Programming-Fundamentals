#include<iostream>
using namespace std;

class Complex{
	int real,imag;
	public: 
	Complex(int r=0,int i=0): real(r),imag(i){}
	void print(){
		cout<<real<<" + "<<imag<<"i"<<endl;
	}
};

int main(){
	Complex c1(12,10);
	Complex c2(3,4);
	Complex c3;
	c3=c1+c2;
	return 0;
}