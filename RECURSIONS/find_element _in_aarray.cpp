#include<iostream>
using namespace std;
bool LinearSearch(int arr[10],int find,int size);
int LinearSearch2(int arr[10],int find,int size,int count);

int main(){
    cout<<"Enter the elements of array: "<<endl;
    int size=10;
    int arr[size];
    for(int i=0; i<size; ++i){
        cin>>arr[i];
    }
    cout<<"Enter element to find: ";
    int find;
    cin>>find;
    if(LinearSearch(arr,find,size-1)){
        cout<<"Element found"<<endl;
    }
    else{
        cout<<"Not found";
    }
    cout<<"First count: "<<LinearSearch2(arr,find,size);
    return 0;
}
bool LinearSearch(int arr[10],int find,int size){
    if(size<=-1){
    return 0;
    }
    else{
        if(arr[size]==find){
            return true;
        }
        else{
            return LinearSearch(arr,find,size-1);
        }
    }
}
int LinearSearch2(int arr[10],int find,int size,int count=0){
    if(count==size){
    return 0;
    }
    else{
        if(arr[count]==find){
            return count;
            return 0;
        }
        else{
            return LinearSearch2(arr,find,size,count++);
        }
    }
}