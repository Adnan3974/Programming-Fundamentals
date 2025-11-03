#include<iostream>
using namespace std;
void divide(int arr[][5], int rows, int cols);
int main(){
    const int rows=5,cols=5;
    int arr[rows][cols];
    cout<<"Enter elements"<<endl;
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols; ++j){
            cin>>arr[i][j];
        }
    }
    cout<<"Enter num";
    int n;
    cin>>n;
    divide(arr,rows,cols);
    
    
}

void divide(int arr1[][5], int rows, int cols){
cout<<"Resultant Matrix"<<endl;
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols; ++j){
            cout<<arr1[i][j]<<" ";
        }cout<<endl;
    }
}