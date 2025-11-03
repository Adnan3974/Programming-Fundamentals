// traversing 2D array using pointers
#include<iostream>
using namespace std;
int main(){
int arr[3][3]={{1,2,3},{3,5,4},{6,4,5}};
int (*ptr)[3]=arr;
for(int i=0; i<3; ++i){
	for(int j=0; j<3; ++j){
		cout<<(*(ptr+i))[j]<<" "; // *(ptr+i)[j] is wrong && ptr[i][j] can be used
	}cout<<endl;
}
return 0;
}



