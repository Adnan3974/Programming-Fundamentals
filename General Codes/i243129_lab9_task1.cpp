#include<iostream>
using namespace std; 

class HugeInteger{
	long int n1,n2; 
	public: 
	void input(){
		cout<<"Enter numbers: "<<endl;
		cin>>n1>>n2;
	}
	void output(){
	cout<<"The numbers are: "<<n1<<" "<<n2<<endl;
	}
	int add(int n1,int n2){
		return n1+n2;
	}
	int subtract(int n1,int n2){
		return n1-n2;
	}
	bool isEqualTo(int n1,int n2){
		if(n1==n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isNotEqualTo(int n1,int n2){
		if(n1==n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isGreaterThan(int n1,int n2){
		if(n1>n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isLessThan(int n1,int n2){
		if(n1<n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isGreaterThanOrEqualTo(int n1,int n2){
		if(n1>=n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isLessThanOrEqualTo(int n1,int n2){
		if(n1<=n2){
			return true;
		}
		else{
			return false;
		}
	}
	bool isZero(int n1,int n2){
		if(n1==0 && n2==0){
			return true;
		}
		else{
			return false;
		}
	}
}array[40];

int main(){
	for(int i=0; i<40; ++i){
		array[i].input();
		array[i].output();
		array[i].add(n1,n2);
		array[i].subtract(n1,n2);
	}
	return 0;
}