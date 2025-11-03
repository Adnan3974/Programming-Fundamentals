#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;                                  
void ShuffleDeck(int deck[][15]);
//bool IsValidPlay(int playercard, int topcard);
//void PlayTurn();
//int choosenewcolor();
//void UpdatedCardPile();
//bool CallUno();
// here declare array and pass it to the shuffle function for shuffling
int main(){
	int deck[5][15];
	int count=1; 
	for(int i=0; i<5; i++){
		for(int j=0; j<15; j++){
		deck[i][j]=count++;
		}
	}
	ShuffleDeck(deck);
	return 0;
}
void ShuffleDeck(int deck[][15]){
	unsigned int s=time(0);
	srand(s);
	int random;
	//random no within range of 108(total cards)
	random=rand()%108;
	// rand_row=0 and rand_col=0 are the indexes of shuffled array
	int rand_row,rand_col,temp;
	for(int i=0; i<5; i++){
		for(int j=0; j<15; j++){
		rand_row=random%5;
		rand_col=random%15;
		temp=deck[i][j];
		deck[i][j]=deck[rand_row][rand_col];
		deck[rand_row][rand_col]=temp;
		}
	}
	//following loop prints the shuffled array
	for(int i=0; i<5; i++){
	for(int j=0; j<15; j++){
	cout<<deck[i][j]<<" ";
	}
	}
}
bool IsValidPlay(int playercard, int topcard)
{
	int playcardcolor=playercard/100;
	int playcardtype=playercard%100;
	int topcardcolor=topcard/100;
	int topcardtype=topcard%100;
	// 15 is unique num as (0-9) cards, 1 skip card, 1 reverse card, draw 2 card, draw 4 cards and wild rard4
	// 10+1+1+1+1+1 = 15
	// in 2D array row with index 4 is used for wild cards so playcardcolor==4 shows if card is wild which can be played any time
	if(playcardcolor==topcardcolor || playcardtype==topcardtype || playcardcolor==4){
	return true;	
	}
	// if no any condition fulfilled then 
	return false;
}
void PlayTurn(int deck[][15],int playerhand[][2] int &topcardcolor, int &topcardtype, int &playercardcolor, int &playercardtype, int &handsize)
{
	int card;
	cout<<"Top card color: "<<topcardcolor<<"Type: "<<topcardtype<<endl;
	cout<<"Player's hand: "<<endl;
	for(int i=0; i<handsize; i++){
		// playerhand[i][0] shows color and playerhand[i][1] shows type of the card
		cout<<i+1<<" : Color"<<playerhand[i][0]<<" ,Type "<<playerhand[i][1]<<endl;
	}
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
	cout<<"Invalid card. Try again\n";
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
	else {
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
void UpdatedCardPile(int topcardcolor, int topcardtype, int playercardcolor, int playercardtype)
{
	topcardcolor=playercardcolor;
	topcardtype=playercardtype;
}
bool CallUno(int playerhand[][2], int &handsize, int deck[][15])
{
	if(handsize==2){
	char call;
	cin>>call;
	if(call=='U' || call=='u'){
	cout<<"Successfully called UNO"<<endl;
	return true;
	}   
	// Drawing 2 penalty cards if call status is false
	else{
	cout<<"Forgot calling UNO, drawing 2 penalty cards."<<endl;
	bool cardsdrawn=false;
		for(int i=0; i<2; i++){
			for(int color=0; color<5; color++){
				for(int type=0; type<15; type++){
				if(deck[color][type]>0){
					playerhand[handsize][0]=color;
					playerhand[handsize][1]=type;
					deck[color][type]--;    //Decrement of cards in the deck 
					handsize++;             // increment of the cards in players hand
					cardsdrawn=true;
					break;
					}
				}
				if(cardsdrawn)    // if cards are drawn then break the further iterations 
				break;
			}
		}
		return false;       // this is to indicate that player didn't call uno
	}
	}
	return true;    // no need to call uno if the player doesn't have exactly 2 cards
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
