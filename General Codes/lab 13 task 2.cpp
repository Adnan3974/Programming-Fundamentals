#include<iostream>
using namespace std;
void validate(int arr[][4],int size){
int i,j,k,l;
// checking rows
for(int i=0; i<size; ++i){
for(int j=0; j<size; ++j){
for(int k=j+1; k<size; ++k){
if(arr[i][j]==arr[j][k]){
cout<<"Row "<<i+1<<" has Duplicate element "<<arr[i][j]<<endl;
break;
}
}
}
}
//checking cols
for(int i=0; i<size; ++i){
for(int j=0; j<size; ++j){
for(int k=j+1; k<size; ++k){
if(arr[j][i]==arr[k][i]){
cout<<"Col "<<i+1<<" has Duplicate element "<<arr[j][i]<<endl;
break;
}
}
}
}

}
int main(){
cout<<"Welcome to Mini Sudoku Validator!\n================================\n";
cout<<"Enter the numbers for the 4x4 grid (1-4) only\n";
int grid[4][4];
for(int i=0; i<4; ++i){
for(int j=0; j<4; ++j){
cout<<"Row "<<i+1<<", Number "<<j+1<<": ";
cin>>grid[i][j];
while(cin.fail() || grid[i][j]<1 || grid[i][j]>4){
cout<<"Invalid Input! Re-Enter"<<endl;
cin>>grid[i][j];
}
}
}
cout<<"Current Grid: "<<endl;

for(int i=0; i<4; ++i){
for(int j=0; j<4; ++j){
cout<<grid[i][j]<<" ";
}cout<<endl;
}

cout<<"Validation Results:\n==================================="<<endl;
validate(grid,4);
}