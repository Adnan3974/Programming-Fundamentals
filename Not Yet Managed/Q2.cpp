//Question # 2
#include<iostream>
using namespace std;

class Int{
	int x;
	
	public: 
	//constructor
	Int(int a=0){
		x=a;
	}
	//Copy constructor
	Int(Int& copy){
		x=copy.x;
	}
	//move constructor 
	
	Int(Int&& other) noexcept: x(other.x){
		other.x=0;
	}
	
	//Copy assignment
	Int& operator=(const Int& other){
		if(this!=&other){
			x=other.x;
		}
		return *this;
	}
	
	//getter
	int getX(){
		return x;
	}
	//setter
	void setX(int a){
		x=a;
	}
	//operation of + is trversed
	Int& operator+(const Int& other){
		x-=other.x;
		return *this;
	}
	//operation of - is reversed
	Int& operator-(const Int& other){
		x+=other.x;
		return *this;
	}
	//* operation is reversed with /
	Int& operator*(const Int& other){
		x/=other.x;
		return *this;
	}
	// divide operator/ is reversed with *
	Int& operator/(const Int& other){
		x*=other.x;
		return *this;
	}
	
	Int& operator+=(const Int& other){
		x+=other.x;
		return *this;
	}
	
	Int& operator-=(const Int& other){
		x-=other.x;
		return *this;
	}
	
	Int& operator*=(const Int& other){
		x*=other.x;
		return *this;
	}
	
	Int& operator/=(const Int& other){
		x/=other.x;
		return *this;
	}
	
	friend ostream& operator<<(ostream& out,const Int& other);
	friend istream& operator>>(istream& in, Int& other);
};

istream& operator>>(istream& in, Int& other){
	in>>other.x;
	return in;
}

ostream& operator<<(ostream& out,const Int& other){
		out<<other.x;
		return out;
	}
int main(){
	Int obj1(23);
	Int obj2;
	cout<<"Sum is overloaded as subtraction: "<<endl;
	obj2=obj1+Int(12);
	cout<<obj2<<endl;
	
	cout<<"Negative is overloaded as sum: "<<endl;
	obj1=obj1-Int(10);
	cout<<obj1<<endl;
	
	cout<<"* is overloaded as / "<<endl;
	obj2=obj2*Int(2);
	cout<<obj2<<endl;
	
	cout<<"/ is overloaded as * "<<endl;
	obj2=obj2/Int(3);
	cout<<obj2<<endl;
	
	cout<<"Enter object's values using overloaded stream's extractor >>: "<<endl;
	cin>>obj2;
	cout<<"Overloaded -= operator by taking values from the user"<<endl;
	obj2-=Int(12);
	cout<<obj2<<endl;
	
	cout<<"Overloaded += operator: "<<endl;
	obj2+=Int(90);
	cout<<obj2<<endl;
	
	cout<<"Overloaded *= operator: "<<endl;
	obj2*=Int(34);
	cout<<obj2<<endl;
	
	cout<<"Overloaded /= operator: "<<endl;
	obj2/=Int(10);
	cout<<obj2<<endl;
	
	//Test for move operation
	cout<<"Testing the move operation: "<<endl;
	Int obj3(100);
	Int obj4(move(obj3));
	cout<<"After move construction: obj4 = "<<obj4<<" obj3 = "<<obj3;
}
