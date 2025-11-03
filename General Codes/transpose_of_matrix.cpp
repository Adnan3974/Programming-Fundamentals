//Write a program to find the transpose of a matrix (swap rows with columns)
#include<iostream>
using namespace std;
int main(){
    cout<<"Enter rows and cols of matrix"<<endl;
    int rows,cols;
    cin>>rows>>cols;
    int matrix[rows][cols];
    cout<<"Enter elements of matrix: "<<endl;
    for(int i=0; i<rows; ++i){
    for(int j=0; j<cols; ++j){
        cin>>matrix[i][j];
    }
    }
    cout<<"Matrix is: "<<endl;
    for(int i=0; i<rows; ++i){
    for(int j=0; j<cols; ++j){
    cout<<matrix[i][j]<<" ";
    }cout<<endl;
    }
    cout<<"Transpose of matrix is: "<<endl;
    int transpose[rows][cols];
    for(int i=0; i<rows; ++i){
    for(int j=0; j<cols; ++j){
    transpose[j][i]=matrix[i][j];
    }
    }
    for(int i=0; i<rows; ++i){
    for(int j=0; j<cols; ++j){
    cout<<transpose[i][j]<<" ";
    }cout<<endl;
    }
    return 0;
}