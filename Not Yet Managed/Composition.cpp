#include<iostream>
using namespace std;

class Account{
double balance;
int accno;
public: 
	void setbal(int bal){
		balance=bal;
	}	
	
	int getacc(){
		return accno;
	}
	
	double getbalance(){
		return balance;
	}
};

class Bank{
	Account* account;
	int NumAccounts;
	public: 
	Bank(int accs=1){
		accounts=new Account[accs];
		numAccounts=0;
	}	
	
	void OpenAccount(int openingbal){
		accounts[numAccounts].open(openingbal);
		numAccounts++;
	}
	
	double GetBalance(){
		return balance;
	}
};


int main(){
	
	return 0;
}