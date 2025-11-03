#include<iostream>
using namespace std;
int basic(int, int,int);

int add(int,int);
int subtract(int,int);
int multiply(int , int);
int divide(int, int);

int advanced(int,int,int);

int average(int,int);
int power(int,int);
int square(int);

int conversion(int,int);
int degre(int);
int main()
{
int operation,num1,num2;
do{
cout<<"\n====calculator menu===="<<endl;
cout<<"Enter 1 for Basic operation"<<endl;
cout<<"Enter 2 for Adcanced operation"<<endl;
cout<<"Enter 3 for number conversion"<<endl;
cout<<"Enter 4 for exit"<<endl;
cin>>operation;
if(operation==4){
return 0;
}
if (operation==1){
basic(operation,num1,num2);
}
if(operation==2){
advanced(operation,num1,num2);
}
if(operation==3){
conversion(operation,num1);
}
}while(operation!=0);
}
void basic(int operation1, int num1, int num2){
cout<<"1 for Addition"<<endl;
cout<<"2 for Subtraction"<<endl;
cout<<"3 for Multiplication\n";
cout<<"4 for Division\n";
cout<<"5 for back to menu\n";
cin>>operation1;
if(operation1==5)
continue;
cout<<"Enter num1\n";
cin>>num1;
cout<<"Enter num2\n";
cin>>num2;
while(operation1<1 || operation1>5){
cout<<"Invalid operation\n Enter the valid operation\n";
cin>>operation1;
}
switch(operation1){
case 1:
cout<<add(num1,num2);
break;
case 2:
cout<<subtract(num1,num2);
break;
case 3:
cout<<multiply(num1,num2);
break;
case 4:
cout<<divide(num1,num2);
break;
case 5:
break;
}
return operation1;
}
void add(int num1,int num2){
int result=num1+num2;
return result;
}
int subtract(int num1,int num2){
int result=num1-num2;
return result;
}
int multiply(int num1,int num2){
int result=num1*num2;
return result;
}
int divide(int num1,int num2){
int result= num1/num2;
return result;
}
int  advanced(int operation2,int num1,int num2){
cout<<"1 for power\n";
cout<<"2 for Square of a number\n";
cout<<"3 for average\n";
cout<<"4 for back to menu\n";
cin>>operation2;
while(operation2==4)
continue;
cout<<"Enter num1\n";
cin>>num1;
cout<<"Enter num2\n";
cin>>num2;
while(operation2<1 || operation2>4){
cout<<"Invalid operation\n Enter the valid operation\n";
cin>>operation2;
}
switch(operation2){
case 1:
cout<<power(num1,num2);
break;
case 2:
cout<<square(num1);
break;
case 3:
cout<<average(num1,num2);
break;
}
return operation2;
}
int power(int num1,int num2){
int result;
for(int i=num1; i<=num2; num1++){
result=num1*num1;
}
return result;
}
int square(int num1){
int result=num1*num1;
return result;
}
int average(int num1,int num2){
int average=(num1+num2)/2;
return average;
}
int conversion(int operation3,int num1){
cout<<"1 for decimal to binary\n";
cout<<"2 for Binary to decimal\n"; 
cout<<"3 for Temperature(C to F)\n";
cout<<"4 for back to menu\n";
cin>>operation3;
while(operation3<1 || operation3>4){
cout<<"Invalid operation\n Enter the valid operation\n";
cin>>operation3;
}
while(operation3==4)
continue;
cout<<"Enter temperature in *C\n";
cin>>num1;
switch(operation3){
case 3:
cout<<degre(num1);
break;
}
return operation3;
}
int degre(int num1){
int result;
result=(9/5)*num1+32;
return result;
}
