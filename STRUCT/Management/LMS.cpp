#include<iostream>
using namespace std;

struct Book{
	string BookName;
	string AuthorName;
	int BookCount=0;
	bool IsAvailable=false;
};

struct Member{
	int fine=0;
	string MemberName;
	int ID;
	bool IsDamaged=false;
	bool IsAncient=false;
	int AncientCount=1;
	
	void IssueBook(){
		if(Book::book.IsAvailable()){
			cout<<"The book is issued"<<endl;
			book.BookCount--;
		}
		if(!IsAvailable()){
			cout<<"Sorry! The book is not vailable"<<endl;
		}
	}
	void PayFine(){
		cout<<"Pay 500 fine for the book damage"<<endl;
		cin>>fine;
		fine+=fine;
	}
	void ReturnBook(){
		cout<<"The book is returned"<<endl;
		book.BookCount++;
	}
	
	void AncientBook(){
		if(IsAncient){
			cout<<"Book can only be issued once"<<endl;
		}
	}
};

struct Admin{
	int MemberCount;
	void AddMember(){
		MemberCount++;
		cout<<"Member is added successfully"<<endl;
	}
	void RemoveMember(){
		MemberCount--;
		cout<<"Member is removed successfully"<<endl;
	}
	void AddRemoveBook(){
		cout<<"Do you want to add or remove book (1/0) ?"<<endl;
		int option;
		cin>>option;
		while(cin.fail() || option!=0 || option!=1){
			cout<<"Invalid Input! Re-Enter"<<endl;
			cin>>option;
		}
		if(option){
		BookCount++;
		cout<<"Book added successfully"<<endl;
		}
		if(!option){
			BookCount--;
		cout<<"Book removed successfully"<<endl;
		}
	}
	void CollectAndFine(){
		cout<<"Is the book damaged yes/no (1/0)?";
		int option;
		cin>>option;
		while(cin.fail() || option!=0 || option!=1){
			cout<<"Invalid Input! Re-Enter"<<endl;
			cin>>option;
		}
		if(option){
		cout<<"Damaged cost = 500"<<endl;
		int cost;
		cin>>cost;	
		}
				
	}
};

int main(){
	// Library for 100 books, 100 members and so forth
	Book* book=new Book[100];
	Member* member=new Member[100];
	Admin* admin=new Admin[100];	
	
	cout<<"Are you Admin or Student (1/0)"<<endl;
	int choice;
	cin>>choice;
	while(cin.fail() || choice<0 || choice>1){
		cin.clear();
		cin.ignore();
		cout<<"Invalid Input Re-Enter: "<<endl;
		cin>>choice;
	}
	for(int i=0; i<100; ++i){
	if(choice){
	cout<<"========MENU========"<<endl;
	cout<<"1. Add a new member\n"
	<<"2. Remove an existing member\n"
	<<"3. Add/Remove a book from library\n"
	<<"4. Issue book to member\n"
	<<"5. Collect book from member when returned and fine the member if applicable.\n"
	<<"6. Login into the system.\n"
	<<"7. Check the list of members."
	<<"8. Check the list of books."<<endl;
	int option;
	cin>>option;
	while(cin.fail() || option<1 || option>8){
		cout<<"Invalid Input! Re-Enter"<<endl;
		cin>>option;
	}
	switch(option){
		case 1: 
			admin[i].AddMember();
			break;
		case 2: 
			admin[i].RemoveMember();
			break;
		case 3: 
			admin[i].AddRemoveBook();
			break;
		case 4: 
			admin[i].IssueBook();
			break;
		case 5: 
			admin[i].CollectAndFine();
			break;
		case 6:
			admin[i].Login();
			break;
		case 7: 
			admin[i].CheckMemberList();
			break;
		case 8: 
			admin[i].CheckBookList();
	}
	}
	}
	if(!choice){
		cout<<"============MENU============\n"
		<<"1. Pay Fine\n"
		<<"2. Get the book issued\n"
		<<"3. Return book\n"
		<<"4. Check his personal detials\n";
		int option;
		cin>>option;
	while(cin.fail() || option2<1 || option>4){
		cout<<"Invalid Input! Re-Enter"<<endl;
		cin>>option;
	}
	switch(option){
		case 1: 
			PayFine();
			break;
		case 2: 
			GetBookIssued();
			break;
		case 3: 
			ReturnBook();
			break;
		case 4: 
			CheckPersonalInfo();
	}	
	}
	return 0;
}