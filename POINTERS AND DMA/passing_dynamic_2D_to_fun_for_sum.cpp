/*
Write a function sumMatrix that takes a 2D array and its dimensions as parameters, and returns the sum of all its elements. 
The function should accept the array as a pointer and should not use the array[rows][cols] notation
*/
#include<iostream>
using namespace std;
int sumMatrix(int **,int,int);
int main(){
	cout<<"Enter rows: "<<endl;
	int rows; cin>>rows;
	cout<<"Enter cols: "<<endl;
	int cols; cin>>cols;
	int **arr=new int*[rows];
	for(int i=0; i<rows; ++i){
	arr[i]=new int[cols];
	}
	cout<<"Enter elements of Matrix: "<<endl;
	for(int i=0; i<rows; ++i){
		for(int j=0; j<cols; ++j){
			cin>>(*(arr+i))[j];
		}
	}
	cout<<"Given matrix is: "<<endl;
	for(int i=0; i<rows; ++i){
		for(int j=0; j<cols; ++j){
			cout<<(*(*(arr+i)+j))<<" ";
		}cout<<endl;
	}
	cout<<"Sum of matrix is: "<<endl;
	cout<<sumMatrix(arr,rows,cols);
	for(int i=0; i<rows; ++i){
		delete arr[i];
	}
	delete arr;
	return 0;
}
int sumMatrix(int **array,int rows, int cols){
	int sum=0;
	for(int i=0; i<rows; ++i){
		for(int j=0; j<cols; ++j){
			sum+=(*(*(array+i)+j));
		}
	}
	return sum;
}