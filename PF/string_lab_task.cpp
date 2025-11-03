// Best program for PF strings lab
#include<iostream>
#include<string>
using namespace std;
int main(){
	string grid[3][4] {
	{"Grass Lands","Candy Kingdom","Ice Kingdom","Fire Kingdom"},
	{"Slime King.","Breakfast K.","Cloud King. ","Lemongrab K."},
	{"Mystery Mtn","Wildberry K","Hotdog King.","Magic Man's"}
	};
	int powergrid[3][4];
	int highest=0;
	int lowest=100;
	int highrow,highcol,lowrow,lowcol;
	int sum=0;
	cout<<"Welcome to Finn's Power Level Tracker!\n====================================\nEnter Finn's power levels (1-100) for each location:\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<4; j++){
			cout<<grid[i][j]<<": ";
			cin>>powergrid[i][j];
		while(powergrid[i][j]<1 || powergrid[i][j]>100){
			cout<<"Invalid input please re-enter!"<<endl;
			cin>>powergrid[i][j];
		}
		sum+=powergrid[i][j];
		}
	}
	double avg=sum/12.0;
	cout<<"Power Levels\n====================================\n";
	for(int i=0; i<3; i++){
		for(int j=0; j<4; j++){
			cout<<grid[i][j]<<" ["<<i<<"]"<<"["<<j<<"]"<<" = "<<powergrid[i][j]<<endl;
		if(powergrid[i][j]>highest){
			highest=powergrid[i][j];
			highrow=i;
			highcol=j;
		}
		if(powergrid[i][j]<lowest){
			lowest=powergrid[i][j];
			lowrow=i;
			lowcol=j;
		}
		}
	}
	cout<<"Analysis:\n====================================\n";
	cout<<"Highest Power Level: "<<highest<<" (Row "<<highrow<<", Col "<<highcol<<")"<<endl;
	cout<<"Lowest Power Level: "<<lowest<<" (Row "<<lowrow<<", Col "<<lowcol<<")"<<endl;
	cout<<"Average Power Level "<<avg<<endl;
	if(avg<75)
	cout<<"Training Status:\n====================================\nYour average power level is below 75. You'll need to train more before taking on Marceline the Vampire Queen.\n";
	return 0;
}





