#include<iostream>
using namespace std;
int main(){
cout<<"Welcome to Mini Sudoku Validator!\n================================\n";
cout<<"Enter the numbers for the 4x4 grid (1-4) only\n";
int grid[4][4];
for(int i=0; i<4; ++i){
for(int j=0; j<4; ++j){
cout<<"Row "<<i+1<<", Number "<<j+1<<": ";
cin>>grid[i][j];
while(cin.fail() || grid[i][j]<1 || grid[i][j]>4){
cout<<"Invalid Input! Re-Enter: ";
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

// validating rows
for(int i=0; i<4; ++i){
bool seen[4]={false};
for(int j=0; j<4; ++j){
if(seen[grid[i][j]-1]){
	cout<<"Invalid! Duplicate in row "<<i+1<<endl;
	
}
seen[grid[i][j]-1]=true;
}
}

// validate column
for(int i=0; i<4; ++i){
bool seen[4]={false};
for(int j=0; j<4; ++j){
if(seen[grid[j][i]-1]){
	cout<<"Invalid! Duplicate in row "<<j+1<<endl;
	
}
seen[grid[j][i]-1]=true;
}
}

return 0;
}

