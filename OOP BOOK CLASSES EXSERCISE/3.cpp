#include<iostream>
using namespace std;

class time{
    int hours,minutes,seconds;
    public:
    time(): hours(0),minutes(0),seconds(0){};
    time(int hrs,int mins,int secs): hours(hrs),minutes(mins),seconds(secs){};
    void display(){
        cout<<hours<<":"<<minutes<<":"<<seconds;
    }
    time add(time t1, time t2){
        time result;
        result.hours=t1.hours+t2.hours;
        result.seconds=t1.seconds+t2.seconds;
        result.minutes=t1.minutes+t2.minutes;
        if(result.seconds>=60){
            //removing first 60 seconds and adding 1 minute
            result.seconds-=60;
            result.minutes+=1;
        }
        if(result.minutes>=60){
        //removing extra minutes and adding one hour 
            result.minutes-=60;
            result.hours+=1;
        }
        return result; 
    }
};

int main(){
    time t1;
    time t2(6,32,18);
    time t3=t3.add(t1,t2);
    cout<<"Sum: ";
    t3.display();
    return 0;
}