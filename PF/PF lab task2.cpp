#include<iostream>
using namespace std;
int main()
{
	int natrus[8];
	int iruka[8];
	int i,j,k;
	int wrong=0;
	int correct=0;
	cout<<"Enter iruka's 8 hand sequence(1-5): "<<endl;
	for (int i=0; i<8; i++)
	{
		cout<<"Sign "<<i+1<<" : ";
		cin>>iruka[i];
	}
	cout<<"Enter Natru's 8 hand sequence sign(1-5)"<<endl;
	for(int i=0; i<8; i++){
	cout<<"Sign "<<i+1<<" : ";
	cin>>natrus[i];
    }
    for (int i=0; i<8; i++){
    	if (iruka[i]==natrus[i]){
    		cout<<"sign "<<i+1<<": correct"<<endl;
    		correct++;
		}
		else if(iruka[i]!=natrus[i]){
			cout<<"sign "<<i+1<<": wrong"<<endl;
			wrong++;
		}
	}
	 cout<<"Results: "<<endl;
	cout<<"Total correct signs: "<<correct;
		for (int k=0; k<8; k++){
		if (iruka[i]!=natrus[j]){
		cout<<"Sign "<<i+1<<": wrong!"<<endl;	
		}
		wrong++;
}
cout<<"Total wrong signs: "<<wrong;
}