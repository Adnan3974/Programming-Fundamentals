/*
TASK 2:
Write a C++ program to print the pattern, User will enter the height.

Sample Input:
Enter height: 5
Sample Output:

1 2 3 4 5
2 3 4 5 1
3 4 5 1 2
4 5 1 2 3
5 1 2 3 4

*/
#include<iostream>
using namespace std;
int main(){
	cout<<"Enter height"<<endl;
	int h;cin>>h;
	for(int i=0; i<h; ++i){
		for(int j=i+1; j<=h; ++j){
			cout<<j<<" ";
		}
		for(int k=1; k<=i; ++k){
			cout<<k<<" ";
		}cout<<endl;
	}
	return 0;
}






