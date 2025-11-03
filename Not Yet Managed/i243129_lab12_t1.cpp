#include<iostream>
using namespace std;

class M{
protected: 
int m;
public: 
void get_M(int);
};

void M::get_M(int b){
	m=b;
}	

class N{
protected: 
int n;
public: 
void get_N(int);
};

void N::get_N(int a){
	n=a;
}	

class P: public M,public N{
	public: 
	void display();
};

void P::display(){
	cout<<"m = "<<m<<" n = "<<n<<" m*n = "<<m*n;
}

int main(){
	return 0;
}
