#include <iostream>
#include <fstream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
	srand(time(0));
	int lottery[5];
	for(int i=0; i<5; i++){
		lottery[i]=rand()%10;
	}
	
	int user[5];
	cout<<"Enter your five digit code"<<endl;
	for(int i=0; i<5; i++)
	cin>>user[i];
	int count=0;
	for(int i=0; i<5; i++){
		if(user[i]==lottery[i])
		count++;
	}
	cout<<"The random array is: "<<endl;
	for(int i=0; i<5; i++)
cout<<lottery[i]<<endl;
cout<<"Total matching numbers: "<<count<<endl;
(count==5)?cout<<"Winner":cout<<"Sorry";
	return 0;
}