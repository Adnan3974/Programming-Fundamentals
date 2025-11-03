//The same way decrement can also be implemented 
#include<iostream>
using namespace std;
class Counter{
	int a,b;
	public:
	Counter(int a=0,int b=0){
		this->a=a;
		this->b=b;
	}		
	int GetA(){
		return a;
	}
	int GetB(){
		return b;
	}
	
	void SetA(int a){
		this->a=a;
	}
	void SetB(int b){
		this->b=b;
	}
	//pre increment
	Counter operator++(){
		++a;
		++b;
		return *this;
	}
	//post increment
	Counter operator++(int){
		Counter temp=*this;
		++a;
		++b;
		return temp;
	}

	friend ostream& operator<<(ostream& out,const Counter& c1);
	};

	ostream& operator<<(ostream& out,const Counter& c1){
		out<<"Counter value a= "<<c1.a<<", b= "<<c1.b;
		return out;
	}
int main(){
	Counter c1(3,4);
	cout<<"c1++ : "<<c1++<<endl;
	cout<<"++c1 : "<<++c1;
	cout<<"\nNow you can go home safely";
	return 0;
}