#include<iostream>
using namespace std;
int main();
struct BloodPressure{
	float systolic,diastolic;
};

struct HealthRecord{
	string name;
	int age;
	float weight;
	float height;
	BloodPressure b;
};

void inputPatient(HealthRecord* h){
		cout<<"Enter name: "<<endl;
		cin>>h->name;
		cout<<"Enter age: "<<endl;
		cin>>h->age;
		cout<<"Enter weight: "<<endl;
		cin>>h->weight;
		cout<<"Enter height: "<<endl;
		cin>>h->height;
		cout<<"Enter systolic pressure: "<<endl;
		cin>>h->b.systolic;
		cout<<"Enter diastolic pressure: "<<endl;
		cin>>h->b.diastolic;
		
	}
	
void displayPatient(const HealthRecord* h){
		cout<<"Name: "<<h->name<<endl;
		cout<<"Age: "<<h->age<<endl;
		cout<<"Weight: "<<h->weight<<endl;
		cout<<"Height: "<<h->height<<endl;
		cout<<"Systolic pressure: "<<h->b.systolic<<endl;
		cout<<"Diastolic pressure: "<<h->b.diastolic<<endl;
		
	}
	
string checkBP(const HealthRecord* h){
	if(h->b.systolic<120 && h->b.diastolic<80)
	return "Normal";
	if((h->b.systolic>=120 || h->b.systolic<=129) && h->b.diastolic<80)
	return "Elevated";
	if((h->b.systolic>=130 || h->b.systolic<=139) && (h->b.diastolic>=80 || h->b.diastolic<=89))
	return "high BP (Stage 1)";
	if((h->b.systolic>=140 || h->b.diastolic>=90))
	return "high BP (Stage 2)";
	if((h->b.systolic>180 || h->b.diastolic>120))
	return "Hypertensive Crisis";
	
}

int main(){
	const int size=1;
	HealthRecord* h=new HealthRecord[size];
	for(int i=0; i<size; ++i){
	cout<<"===Data for Patient "<<i+1<<": ==="<<endl;
	inputPatient(&h[i]);
	}
	for(int j=0; j<size; ++j){
		cout<<"===Data of Patient "<<j+1<<": ==="<<endl;
		displayPatient(&h[j]);
		cout<<endl<<checkBP(&h[j]);
	}
	delete[] h;
	return 0;
}