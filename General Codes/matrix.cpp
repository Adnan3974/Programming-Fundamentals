#include<iostream>
using namespace std;

void multiply(int** result, int** matrix, int** matrix2, int rows, int cols, int rows2, int cols2){    
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols2; ++j){
            for(int k=0; k<cols; ++k){
                result[i][j]+=matrix[i][k]*matrix2[k][j];
            }
        }
    }
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols2; ++j){
            cout<<result[i][j]<<" ";
        }cout<<endl;
    }
}
int main(){
    cout<<"Enter rows and cols: ";
    int rows,cols; cin>>rows>>cols;
    int** matrix=new int*[rows];
    for(int i=0; i<rows; ++i){
        matrix[i]=new int[cols];
    }
    cout<<"Enter elements: ";
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols; ++j){
            cin>>matrix[i][j];
        }
    }
    int rows2,cols2;cout<<"Enter rows and cols for 2nd matrix"; cin>>rows2>>cols2;
    if(cols!=rows2){
        cout<<"* Not Possible";
    }
    int** matrix2=new int*[rows2];
    for(int i=0; i<rows2; ++i){
        matrix2[i]=new int[cols2];
    }
    cout<<"Enter elements: ";
    for(int i=0; i<rows2; ++i){
        for(int j=0; j<cols2; ++j){
            cin>>matrix2[i][j];
        }
    }
    int** result=new int*[rows];
    for(int i=0; i<rows; ++i){
        result[i]=new int[cols2];
    }
    for(int i=0; i<rows; ++i){
        for(int j=0; j<cols2; ++j){
            result[i][j]=0;
        }
    }
    multiply(result,matrix,matrix2,rows,cols,rows2,cols2);

    for(int i=0; i<rows; ++i){
        delete matrix[i];
    }
    delete[] matrix;
    for(int i=0; i<rows2; ++i){
        delete matrix2[i];
    }
    delete[] matrix2;
    for(int i=0; i<rows; ++i){
        delete result[i];
    }
    delete[] result;
}