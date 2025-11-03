#include<iostream>
#include<string>
#include<cstring>
using namespace std;

class Student{
char* rollNo;
int semester;
char* name;
float CGPA;
public: 

Student(char* roll=NULL, int sem=0, char* studentname=NULL, float cgpa=0){
    if(roll){
    rollNo=new char[strlen(roll)+1];
    strcpy(rollNo,roll);
    }
    else{
        rollNo=new char[1];
        rollNo[0]='\0';
    }
    semester=sem;
    if(studentname){
    name=new char[strlen(name)+1];
    strcpy(name,studentname);
    }
    else{
        name=new char[1];
        name[1]='\0';
    }
    CGPA=cgpa;
}
float getCGPA(){
    return CGPA;
}
void input(){
    cout<<"Enter details: "<<endl;
    cout<<"Enter Roll Number of the student: "<<endl;
    cin>>rollNo;
    cout<<"Enter Current Semester of the student: "<<endl;
    cin>>semester;
    cout<<"Enter Name of the student: "<<endl;
    cin.ignore();
    cin.getline(name,50);
    cout<<"Enter CGPA of the student: "<<endl;
    cin>>CGPA;
}

void output(){
    cout<<"Roll No: "<<rollNo<<"\nSementer: "<<semester<<"\nName: "<<name<<"\nCGPA: "<<CGPA<<endl;

}

~Student(){
    delete[] rollNo;
    delete[] name;
}
};

void SortByCGPA(Student list[]){
    Student temp;
    for(int i=0; i<4; ++i){
        for(int j=i+1; j<5; ++j){
            if(list[i].getCGPA()<list[j].getCGPA()){
                temp=list[i]; 
                list[i]=list[j];
                list[j]=temp;   
            }
        }
    }
    for(int i=0; i<5; ++i){
        list[i].output();
        cout<<endl;
    }
}
int main(){
    Student s1;
    cout<<"Enter input: "<<endl;
    s1.input();
    s1.output();
    Student list[5];
    for(int i=0; i<5; ++i){
        list[i].input();
    }
    for(int i=0; i<5; ++i){
        list[i].output();
    }
    SortByCGPA(list); // Global functioin (Sorts the students on CGPA base)
    for(int i=0; i<5; ++i)
    list[i].output();
    return 0;
}