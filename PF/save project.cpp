#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;                                  
void PlayTurn();
int choosenewcolor();
{
	return 0;
}
void PlayTurn(int deck[][15],int playerhand[][2] int &topcardcolor, int &topcardtype, int &playercardcolor, int &playercardtype, int &handsize)
{
	int card;
	cout<<"Top card color: "<<topcardcolor<<"Type: "<<topcardtype<<endl;
	cout<<"Player's hand: "<<endl;
	for(int i=0; i<handsize; i++){
	cout<<i+1<<" : Color"<<playerhand[i][0]<<" ,Type "<<playerhand[i][1]<<endl;
	}                                                       // playerhand[i][0] shows color and playerhand[i][1] shows type of the card
	cout<<"Play a card (Enter 1) or draw the card (Enter 0)"<<endl;
	cin>>card;
	while(card!=1 || card!=0){
	cout<<"Invalid Prompt"<<endl<<"Play a card (Enter 1) or draw the card (Enter 0):"<<endl;
	card;
	}
	if(card==1){
	cout<<"Which card to play b/w (1-"<<handsize<<")";
	int cardindex;
	cin>>cardindex;
	cardindex-=1;
	if(cardindex<0 || cardindex>=handsize){
	cout<<"Invalid card!\n Select a card>0 and within range of your hand size.\n Try again\n";
	return;
	}
	int playercardcolor=playerhand[cardindex][0];
	int playercardtype=playerhand[cardindex][1];
	if(playercardcolor==topcardcolor || playercardtype==topcardtype || playercardcolor==4){
	// if wild card is played. call the function to select the color which player want to play
	topcardcolor=(playercardcolor==4)?choosecolor():playercardcolor;	
	}	
	// to remove card from player's hand
	for(int i=cardindex; i<handsize-1; i++){
		playerhand[i][0]=playerhand[i+1][0];
		playerhand[i][1]=playerhand[i+1][1];
	}
	handsize--;
	else{
	cout<<"Invalid Play. Try again!"<<endl;
	}
	}
	if(card==0){
	cout<<"Drawing a card\n";
	for(int color=0; color<5; color++){
	for(int type=0; type<15; type++){
	if(deck[color][type]>0){
	playerhand[handsize][0]=color;
	playerhand[handsize][1]=type;
	deck[color][type]--;
	handsize++;
	cout<<"Drawn card color: "<<color<<", Type: "<<type<<endl;
	return;	
			}
		}
	}
	cout<<"No card left to draw\n";
	}
	else{
	cout<<"Invalid input. Try again!\n";
	}
}
int choosecolor()
{
	int newcolor;
	cout<<"Choose a new color: "<<endl;
	cin>>newcolor;
	while(newcolor<0 || newcolor>3){
	cout<<"Invalid color. Try again: "<<endl;
	cin>>newcolor;
	}
	return newcolor;
}