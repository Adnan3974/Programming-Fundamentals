#include<iostream>
using namespace std;

class BankAccount{
    double AccountNumber;
    double balance;
    public: 
    BankAccount(double accNo=0, double bal=0.0){
        AccountNumber=accNo;
        balance=bal;
    }
    double Deposit(double dep){
        return balance+=dep;
    }
    double Withdraw(double with){
        return balance-=with;
    }
};
int main(){
    BankAccount bank(12345678 , 4567.7);
    cout<<"Deposit: "<<bank.Deposit(67567890.23)<<endl;
    cout<<"Withdraw: "<<bank.Withdraw(1234567.0)<<endl;
    return 0;
}