// printing inverted triangle using recursions
#include<iostream>
using namespace std;

void print_spaces(int spaces){
	for(int i=0; i<spaces; ++i){
		cout<<" ";
	}
}

void print_star(int star){
	for(int i=0; i<star; ++i){
		cout<<"* ";
	}
	cout<<endl;
}

void pyramid(int n,int star=1){
	if(n==0){
		return;
	}
	else{
		print_spaces(n-1); // first print spaces n-1 times (if rows are 7 then spaces are 6,5,4,3,2,1 mean spaces starts with 1 less than rows)
		print_star(star);
		pyramid(n-1,star+1);
	}
}
int main(){
	cout<<"Enter no of rows: ";
	int rows; cin>>rows;
	pyramid(rows);
	return 0;
}