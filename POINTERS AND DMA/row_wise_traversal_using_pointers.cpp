// row wise traversal of elements
#include<iostream>
using namespace std;
int main(){
int array[4][5]={{1,2,3,4,5},{6,5,4,7,6},{8,5,6,7,5},{2,5,4,3,7}};
int (*ptr)[5]=array;
for(int i=0; i<4; ++i){
for(int j=0; j<5; ++j){
cout<<ptr[i][j]<<" ";
}cout<<endl;
}
return 0;
}



