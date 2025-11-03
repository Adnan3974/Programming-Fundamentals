#include<iostream>
/*DMA in cpp*/
using namespace std;
int main()
{
cout<<"Enter size of array"<<endl;
int size;
cin>>size;
int array[size];
cout<<"Enter elements of array"<<endl;
for(int i=0; i<size; i++){
   cin>>array[i];
}
int *ptr;
ptr=array;
cout<<"Traversing array"<<endl;
for(int i=0; i<size; i++){
    cout<<*(ptr+i)<<" ";
}
}
