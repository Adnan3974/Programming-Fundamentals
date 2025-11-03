#include<iostream>
#include<string>
using namespace std;
int main(){
string names[5];
char grades[5];int sum=0;
double scores1[4];
double scores2[4];
double scores3[4];
double scores4[4];
double scores5[4];
for(int i=0; i<5; i++){
	cout<<"Enter Student's name: "<<endl;
	getline(cin,names[i]);
	for(int j=0; j<4; j++){
	cout<<"Enter his/her 4 test scores: ";
	cin>>scores1[j];
	
	sum+=scores1[j];	
	}
	int avg=sum/4;
	if(avg>=90 && avg<=100){
	grades[i]='A';
	cout<<"Grade A";
}
	else if(avg>=80 && avg<=89)
	{
	grades[i]='B';
	cout<<"Grade B";
}
	else if(avg>=70 && avg<=79)
{
		grades[i]='C';
	cout<<"Grade C";
}
	else if(avg>=60 && avg<=69)
{
	grades[i]='D';
	cout<<"Grade D";
}
	else if(avg>=0 && avg<=59)
{
	grades[i]='F';
	cout<<"Grade F";
}
}




	return 0;
}