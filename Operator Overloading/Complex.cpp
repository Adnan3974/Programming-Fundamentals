#include<iostream>
using namespace std;

class Complex{
	int a,b;
	public: 
	
	Complex(int i=0, int j=0){
		a=i;
		b=j;
	}
	
	int GetA(){
		return a;
	}

	int GetB(){
		return b;
	}

	void SetA(int i){
		a=i;
	}

	void SetB(int j){
		b=j;
	}

	Complex& operator+(const Complex& c1){
		Complex c3;
		c3.a=c1.a+a;
		c3.b=c1.b+b;
		return c3;
	}

	Complex& operator-(Complex& c1){
		Complex c3;
		c3.a=a-c1.a;
		c3.b=b-c1.b;
		return c3;
	}

	Complex& operator*(Complex& c1){
		Complex c3;
		c3.a=a*c1.a;
		c3.b=b*c1.b;
		return c3;

	}

	Complex& operator/(Complex& c1){
		Complex c3;
		c3.a=a/c1.a;
		c3.b=b/c1.b;
		return c3;
	}

	friend ostream& operator<<(ostream& out,const Complex& c1);
	friend istream& operator>>(istream& in, const Complex& c1);
};

ostream& operator<<(ostream& out,const Complex& c1){
	out<<c1.a<<" + "<<c1.b<<"i";
	return out;
}

int main(){
	Complex c1(12,23),c4,c2(10,3),c3;
	c3=c1+c2;
	cout<<"c3 = "<<c3;
	cout<<"Enter c4";
	cout<<"Enter c4.a"<<endl;
	int a,b;
	cin>>a;
	cout<<"Enter c4.b"<<endl;
	cin>>b;
	c4.SetA(a);
	c4.SetB(b);
	cout<<"c3-c4"<<c3-c4;
	return 0;
}