#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
    unsigned s=time(0);
    int random;
    srand(s);
    cout<<"seed\n"<<rand();
	random=rand()%201-100;
	cout<<"\nrandom=\n"<<random; 
	return 0;
}