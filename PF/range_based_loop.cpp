// range based loop
#include<iostream>
using namespace std;
int main(){
	int grid[3][4] {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
	cout<<"Enter elements of array"<<endl;
	for( auto& row:grid){
		for( auto element:row){
			cout<<element<<" ";
		}cout<<endl;
	}
	return 0;
}