/*
recursions basics from problem silving with cpp
n is a no given convert it to vertical no like if 1234 is given change it to
1
2
3
4
*/
#include<iostream>
using namespace std;
void vertical(int n){
	if(n<10){
		cout<<n<<endl;
	}
	else{
		vertical(n/10);
		cout<<n%10<<endl;
	}
	
}
int main(){
	cout<<"Enter no: "<<endl;
	int n; cin>>n;
	vertical(n);
	return 0;
}