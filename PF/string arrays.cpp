#include<iostream>
using namespace std;
int main()
{
	char atrArray[5][6]={"one","two","three","four","five"};
	cout<<"as follows: "<<endl;
	for(int i=0; i<5; i++){
		cout<<"element "<<i<<" = "<<atrArray[i]<<endl;
	}
}