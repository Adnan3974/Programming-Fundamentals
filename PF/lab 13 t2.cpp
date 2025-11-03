//Adnan Ali i243129 SE(C)
#include<iostream>
using namespace std;
int main()
{
cout<<"Welcome to Mini Sudoku Validator!\n";
cout<<"===================================="<<endl;
int grid[4][4];
bool valid=false;
int num;
for(int i=0; i<4; i++){
for(int j=0; j<4; j++){
cout<<"Row "<<i+1<<", Number "<<j+1<<":";
cin>>grid[i][j];
if(grid[i][j]>=1 && grid[i][j]<=4){
continue;
}
else{
cout<<"Invalid Number Re-enter: ";
cin>>grid[i][j];
}
}
cout<<endl;
}
cout<<"Current grid: "<<endl;
for(int i=0; i<4; i++){
for(int j=0; j<4; j++){
cout<<grid[i][j]<<" ";
}
cout<<endl;
}
cout<<"Validating Results: "<<endl;
cout<<"======================="<<endl;
for(int i=0; i<3; i++){
for(int j=0; j<3; j++){
if((grid[i][j] != grid[i][j+1]) && (grid[i][j]!=grid[i+1][j]) && (grid[0][3]!=grid[1][3]) && (grid[1][3]!=grid[2][3]) && (grid[2][3]!=grid[3][3])){
  valid=true;
}
}
if(valid){
	cout<<"All rules followed! Valid Sudoku puzzle.\n";
}
else{
	cout<<"Invalid puzzle!\n";
}
return 0;
}
}