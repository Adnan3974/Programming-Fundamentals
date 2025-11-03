#include<iostream>
#include "grades.h"
using namespace std;
char GradedActivity::getLetter() const{
    char grade;
    if(scores>90)
    grade='A';
    else if (scores>80)
    grade= 'B';
    else if(scores>70)
    grade= 'C';
    else
    grade='F';
    return grade;
}
int main(){
    double testScore;
    GradedActivity test;
    cout<<"Enter scores"<<endl;
    cin>>testScore;
    test.setScores(testScore);
    cout<<"your grade is: "<<test.getLetter();
}