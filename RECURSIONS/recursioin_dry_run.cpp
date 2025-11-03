//Print the sum of the first n natural numbers.
#include<iostream>
using namespace std;
int sum(int n){
	int res=n;
	if(n==0){
		return 0;
		}
	else{	
	res+=sum(n-1);
	}
	return res;
}
int main(){
	cout<<"Enter no: ";
	int n;cin>>n;
	cout<<"Sum is: "<<sum(n);
	return 0;
}