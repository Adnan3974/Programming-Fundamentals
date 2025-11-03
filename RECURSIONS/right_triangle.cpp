//Print a right angle triangle using stars
#include<iostream>
using namespace std;
void cols(int n){
		for(int i=1; i<=n; ++i){
		cout<<"* ";
	}
}
void triangle(int n){
	if(n==0){
	return;
	}
	else{
	triangle(n-1);
		cols(n);
		cout<<endl;
	}
}
int main(){
	cout<<"Enter no of rows: ";
	int n;cin>>n;
	triangle(n);
	return 0;
}