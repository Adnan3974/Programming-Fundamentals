// find second largest no in an array
#include<iostream>
using namespace std;
int main(){
cout<<"Enter size of array"<<endl;
int size;
cin>>size;
cout<<"Enter elements of array"<<endl;
int arr[size];
for(int i=0; i<size; i++){
cin>>arr[i];
}
//sorting in descending order
for(int i=0; i<size; i++){
if(arr[i+1]>arr[i])
{
int temp=arr[i];
arr[i]=arr[i+1];
arr[i+1]=temp;
}
}
cout<<"Second largest element in array: "<<arr[1];
return 0;
}


