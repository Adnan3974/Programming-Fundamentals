#include<iostream>
using namespace std;

class Matrix{
    int rows,cols,**matrix;
    public: 
    Matrix(int row=0,int col=0){
        rows=row;
        cols=col;
        int **matrix=new int*[rows];
        for(int i=0; i<rows; ++i){
        matrix[i]=new int[cols];
    }
        for(int i=0; i<rows; ++i){
            for(int j=0; j<cols; ++j){
                matrix[i][j]=0;
            }
        }
    }
    Matrix::~Matrix(){
        for(int i=0; i<cols; ++i){
            delete matrix[i];
        }
        delete[] matrix;
    }
    Matrix& operator+(const Matrix& other){
        if(other.rows<0 || other.rows>rows || other.cols<0 || other.cols>cols){
            cout<<"Invalid rows or cols for matrix addition";
        }

        else{
            int **result=new int*[rows];
        for(int i=0; i<rows; ++i){
        result[i]=new int[cols];
        }
            for(int i=0; i<rows; ++i){
                for(int j=0; j<cols; ++j){
                    result[i][j]=matrix[i][j]+other.matrix[i][j];
                }
            }
        }
        return result;
    }
    
};

int main(){

}