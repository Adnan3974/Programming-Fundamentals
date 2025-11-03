// dynamic memory allocation for 2D arrays
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
cout<<"Enter rows: "<<endl;
int rows; 
do{
cin>>rows;
}while(rows<=0);
cout<<"Enter cols: "<<endl;
int cols; 
do{
cin>>cols;
}while(cols<=0);
int **array=new int*[rows];
for(int i=0; i<abs(rows); ++i){
array[i]=new int[cols];
}
unsigned srand(time(0));
for(int i=0; i<abs(rows); ++i){
	for(int j=0; j<abs(cols); ++j){
		array[i][j]=rand()%101;
	}
}
for(int i=0; i<abs(rows); ++i){
	for(int j=0; j<abs(cols); ++j){
		cout<<array[i][j]<<" ";
	}cout<<endl;
}
for(int i=0; i<abs(rows); ++i){
	delete array[i];
}
delete[] array;
return 0;
}



