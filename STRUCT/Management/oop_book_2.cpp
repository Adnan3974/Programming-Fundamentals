#include<iostream>
#include<limits>
using namespace std;

class ToolBooth{
unsigned int CarsTotal;
double CashTotal;

public: 
ToolBooth(): CarsTotal(0), CashTotal(0){}

void payingCar(){
CarsTotal++;
CashTotal+=0.50;
}

void nopaycar(){
CarsTotal++;
}

void display() const{
    cout<<"Cars Total: "<<CarsTotal<<"\nCash Total: "<<CashTotal;
}
};
int main(){
    int status=1;
    ToolBooth t;
    int choice;
    do{
    cout<<"============Menu==========="<<endl;
    cout<<"1. Paying Car\n"
    <<"2. Non-Paying car\n"
    <<"3. For Display\n";
    cin>>choice;
    while(cin.fail() || choice<1 || choice>3){
        cout<<"Invalid choice! Re-Enter input from 1-3"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin>>choice;
    }

    switch(choice){
        case 1: t.payingCar(); break;
        case 2: t.nopaycar(); break;
        case 3: t.display(); break;
        }
    cout<<"DO you want to exit(0) or any other key"<<endl;
    cin>>status;
    }while(status!=0);
    return 0;
}