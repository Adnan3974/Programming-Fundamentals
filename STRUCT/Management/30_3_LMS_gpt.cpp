#include<iostream>
#include<fstream>
#include<string>
using namespace std;

struct Book{
string BookTitle;
string Author;
int TotalCopies;
int ISBN;
void AddBook();
void UpdateBookDetails();
};

void Book::AddBook(){
cout<<"Enter ISBN: "<<endl;
cin>>ISBN;
cout<<"Enter book title: "<<endl;
cin.ignore();
getline(cin,BookTitle);
cout<<"Enter Author name: "<<endl;
getline(cin,Author);
cout<<"Enter total copies: "<<endl;
cin>>TotalCopies;
}

void Book::UpdateBookDetails(){
cout<<"Enter new book title: "<<endl;
cin>>BookTitle;
cout<<"Enter Author name: "<<endl;
cin>>Author;
cout<<"Enter Total Copies: "<<endl;
cin>>TotalCopies;
cout<<"Enter ISBN: "<<endl;
cin>>ISBN;
}     

struct Member{
int ID;
string name;
string BorrrowedList;
int borrowedCount=0;
int isbn;
string author;
void AddMember();
void BorrowBook(Member*,Book*);
void returnBook(Book*,Member*);
void Save(fstream&,const Book*,const Member*);
};

void Member::AddMember(){
    cout<<"Enter ID: "<<endl;
    cin>>ID;
    cout<<"Enter member's name: "<<endl;
    cin.ignore();
    getline(cin,name);
}

void Member::BorrowBook(Member* m, Book* b){
    if(m->borrowedCount>=3){
        cout<<"Sorry more than 3 books can't be issued"<<endl;
    }
    else{
    cout<<"Enter Book ISBN: "<<endl;
    cin>>m->isbn;
    cout<<"Enter Author name: "<<endl;
    cin.ignore();
    getline(cin,m->author);
    if(b->Author==m->author && b->ISBN==m->isbn){
        cout<<"Book "<<b->BookTitle<<" is borrowed successfully"<<endl;
		b->TotalCopies--;
        m->borrowedCount++;
    }
    else{
        cout<<"No match found"<<endl;
    }
    }
}

void Member::returnBook(Book* b, Member* m){
    cout<<"Enter Book Title: "<<endl;
    cin.ignore();
    getline(cin,b->BookTitle);
    cout<<"Enter Book ISBN: "<<endl;
    cin>>b->ISBN;
    cout<<"Enter Author name: "<<endl;
    cin.ignore();
    getline(cin,b->Author);
    b->TotalCopies++;
    m->borrowedCount--;
}

void Member::Save(fstream &file, const Book* b, const Member* m){
    file<<"Book Info"<<endl;
    file<<"Book Title: "<<b->BookTitle<<" Author Name: "<<b->Author<<" ISBN: "<<b->ISBN<<" Total Copies: "<<b->TotalCopies<<endl;
    file<<"Member Info"<<endl;
    file<<"Name: "<<m->name<<" ID: "<<m->ID;
}




int main(){
    fstream file2;
    file2.open("gpt_lms.txt", ios::out | ios::trunc);
    cout<<"Enter No of books in the library: "<<endl;
    int bookCount;
    cin>>bookCount;
    Book* book=new Book[bookCount];
    cout<<"Enter no of members: "<<endl;
    int memberCount;
    cin>>memberCount;
    Member* member=new Member[memberCount];
    int choice;
    for(int i=0; i<bookCount; ++i){
        cout<<"==============MENU==============="<<endl;
        cout<<"1. Add Book\n2. Add Member\n3. Borrow Book\n4. Return Book\n5. Update Book Details\n6. Save data\n7. Exit";
        cout<<"Enter your choice: "<<endl;
        cin>>choice;
        switch(choice){
            case 1: 
                book[i].AddBook();
                break;
            case 2: 
                member[i].AddMember();
                break;
            case 3: 
                member[i].BorrowBook(&member[i],&book[i]);
                break;
            case 4: 
                member[i].returnBook(&book[i],&member[i]);
                break;
            case 5: 
                book[i].UpdateBookDetails();
                break;
            case 6: 
                member[i].Save(file2,&book[i], &member[i]);
                file2.close();
                break;
            case 7: 
            delete[] book;
            delete[] member;
            return 0;
        }
        }
    return 0;
}