#include<iostream>
#include<cmath>
using namespace std;
int CountPrime(int* array, int n);
int main(){
	cout<<"Enter int"<<endl;
	int n;cin>>n;
	int* arr=new int[n];
	cout<<"Enter elements: "<<endl;
	for(int i=0; i<n; ++i){
		cin>>arr[i];
	}
	cout<<"Total Primes: "<<CountPrime(arr,n);
	delete[] arr;
	return 0;
}

int CountPrime(int* array, int n){
	int count=0;
		for(int i=0; i<n; ++i){
		if(array[i]<=1){
			continue;
		}
		if(array[i]==2){
			count++;
			continue;
		}
		if(array[i]%2==0){
			continue;
		}
			bool isprime=true;
		for(int j=3; j<(array[i]); j+=2){
			if(array[i]%j==0){
				isprime=false;
				break;
			}
		}
		if(isprime){
			count++;
		}
	}
	return count;
}
