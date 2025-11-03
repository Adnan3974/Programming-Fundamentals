/*
Problem:
Write a function transposeMatrix that accepts a 2D array m x n and transposes it in place using pointers. The function should modify the original matrix and should not use any temporary arrays. 
The function should handle both square and non-square matrices.
*/
#include<iostream>
using namespace std;
void transposeMatrix(int(*array)[3],int rows,int cols);
int main(){
	cout<<"Original Matrix: "<<endl;
	int arr[2][3]={{4,2,6},{9,6,7}};
	for(int i=0; i<2; ++i){
		for(int j=0; j<3; ++j){
			cout<<arr[i][j]<<" ";
		}cout<<endl;
	}
	transposeMatrix(arr,2,3);
	return 0;
}
void transposeMatrix(int (*array)[3],int rows, int cols){ // passing static 2D array to the function is different from passing 2D dynamic array 
	cout<<"Transpose of Matrix is: "<<endl;
	for(int i=0; i<rows; ++i){
		for(int j=i+1; j<cols; ++j){
			int temp=(*(*(array+j)+i));
			(*(*(array+j)+i))=(*(*(array+i)+j));
			(*(*(array+i)+j))=temp;
		}
	}
	for(int i=0; i<cols; ++i){ // change rows to cols and cols to rows to traverse transpose of matrix
		for(int j=0; j<rows; ++j){
			cout<<array[i][j]<<" ";
		}cout<<endl;
	}
}
