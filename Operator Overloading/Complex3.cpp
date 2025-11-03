#include<iostream>
using namespace std;

class Complex{
    double a,b;
    public:
    Complex(int a=0.0, int b=0.0){
    this->a=a;
    this->b=b;
    }
    
    double getterA(){
    return  a;
    }
    double getterB(){
        return b;
    }

    void setterA(double a){
        this->a=a;
    }
    void setterB(double b){
        this->b=b;
    }

    Complex& operator+(Complex& c1){
        a+=c1.a;
        return *this;
    }
    Complex& operator+(Complex& c1){
        b+=c1.b;
        return *this;
    }
    Complex& operator-(Complex& c1){
        a-=c1.a;
        *this;
    }
    Complex& operator-(Complex& c1){
        b-=c1.b;
        *this;
    }
    Complex& operator*(Complex& c1){
        a*=c1.a;
        *this;
    }
    Complex& operator*(Complex& c1){
        b*=c1.b;
        *this;
    }
    Complex& operator/(Complex& c1){
        a/=c1.a;
        *this;
    }
    Complex& operator/(Complex& c1){
        b/=c1.b;
        *this;
    }
    bool operator==(Complex& c1){
        return (a==c1.a && b==c1.b);
    }
    bool operator!=(Complex& c1){
        return (a!=c1.a && b!=c1.b);
    }
    friend void operator<<(ostream& out, Complex& c1);    
    friend void operator>>(istream& in, Complex& c1);
};

void operator<<(ostream& out, Complex& c1){
        out<<c1.a<<" + "<<c1.b<<"i";
    }
void operator>>(istream& in, Complex& c1){
        in>>c1.a;
        in>>c1.b;
    }
int main(){
    Complex c1(2.3,3.4),c2(2.5,7.8),c3;
    cout<<"c1+c2"<<c1+c2;
    float n1,n2;
    cin>>n1>>n2;
    c3.setterA(n1);
    c3.setterB(n2);
    cout<<"c3-c2"<<c3-c2;
    if(c1!=c2){
        cout<<"true";
    }
    else{
        cout<<"False";
    }
    return 0;
}