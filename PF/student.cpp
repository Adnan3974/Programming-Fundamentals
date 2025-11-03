#include<iostream>
#include<fstream>
using namespace std;
int main(){
	int a=66;
	fstream outfile("student.txt",ios::out);
		for(int i=0; i<3; i++){
			outfile<<(char)a<<endl;
			a++;
		}
		a=65;
		for(int i=0; i<4; i++){
			outfile<<(char)a<<endl;
			a++;
		}
		a=67;
		for(int i=0; i<2; i++){
			outfile<<(char)a<<endl;
			a++;
		}a=65;
		for(int i=0; i<4; i++){
			outfile<<(char)a<<endl;
			a++;
		}a=66;
		for(int i=0; i<3; i++){
			outfile<<(char)a<<endl;
			a++;
		}a=65;
		for(int i=0; i<4; i++){
			outfile<<(char)a<<endl;
			a++;
		}
		
		cout<<"Done";
	outfile.close();
	return 0;
}