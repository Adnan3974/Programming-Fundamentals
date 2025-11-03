/*
Name: Adnan Ali
Roll No. 24i-3129
Section: SE-C 
*/
#include<iostream>
#include<limits>
using namespace std;

class Book;
class LibraryManagementSystem;

Book* book;
LibraryManagementSystem* lms;
class LibraryManagementSystem{
    int UserType;
    string UserName;
    string Password;
    public: 
//constructor with default values
    LibraryManagementSystem(int type=0, string name="", string password=""){
        UserType=type;
        UserName=name;
        Password=password;
    }
//getters
    int GetType(){
        return UserType;
    }
    string GetName(){
        return UserName;
    }
    string GetPassword(){
        return Password;
    }
//setters
    void SetType(int type){
        UserType=type;
    }
    void SetName(string name){
        UserName=name;
    }
    void SetPassword(string password){
        Password=password;
    }
    
    void Login(){
        int type;
        string name,password;
        cout<<"Enter user type: ";
        cin>>type;
        cout<<"Enter name: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,name);
        cout<<"Enter password: ";
        getline(cin,password);
        if(UserType==type && UserName==name && Password==password){
            cout<<"Loged in successfully"<<endl;
        }
        else{
            cout<<"Account doesn't exist"<<endl;
        }
    }

    void Register(){
        int type;
        string name,password;
        cout<<"Enter user type: ";
        cin>>type;
        cout<<"Enter name: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,name);
        cout<<"Enter password: ";
        getline(cin,password);
        UserName=name;
        UserType=type;
        Password=password;
        cout<<"Registered Successfully"<<endl;
    }

    void Logout(){
        UserType=0;
        UserName="";
        Password="";
        cout<<"Loged out successfully"<<endl;
    }
};


class Book{
    string Title;
    string Author;
    string ISBN;
    public: 
    Book(string title="", string author="", string isbn=""){
        Title=title;
        Author=author;
        ISBN=isbn;
    }
//getters
    string GetTitle(){
        return Title;
    }
    string GetAuthor(){
        return Author;
    }
    string GetISBN(){
        return ISBN;
    }
//setters
    void SetTitle(string title){
        Title=title;
    }
    void SetAuthor(string author){
        Author=author;
    }
    void SetISBN(string isbn){
        ISBN=isbn;
    }
    void ShowDueDate(){
        int day=1,month=2,year=2025;
        cout<<"Due date: "<<day++<<"/"<<month<<"/"<<year++;
    }
    void BookRequest(){
        string title,author,isbn;
        cout<<"Enter the book title: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,title);
        cout<<"Enter Author name: ";
        getline(cin,author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        cout<<"Request Submitted"<<endl;
    }

    void RenewInfo(){
        cout<<"Enter the book title: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,Title);
        cout<<"Enter Author name: ";
        getline(cin,Author);
        cout<<"Enter ISBN: ";
        getline(cin,ISBN);
    }

};

class Librarian{
    string Name;
    int ID;
    string Password;
    public:
//constructor with default values 
    Librarian(string name="", int id=0, string password=""){
        Name=name;
        ID=id;
        Password=password;
    }
//getters
    string GetName(){
        return Name;
    }
    int GetId(){
        return ID;
    }
    string GetPassword(){
        return Password;
    }
//setters
    void SetName(string name){
        Name=name;
    }
    void SetId(int id){
        ID=id;
    }
    void SetPassword(string password){
        Password=password;
    }

    bool VerifyLibrarian(){
        int id;
        string name,password;
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,name);
        cout<<"Enter password: ";
        getline(cin,password);
        if(Name==name && Password==password && ID==id){
            return true;
        }
        else{
            return false;
        }
        }

    void SearchBook(){
        string title,author,isbn;
        cout<<"Enter title: ";
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        getline(cin,title);
        cout<<"Enter author name: ";
        getline(cin,author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        bool Available=false;
        for(int i=0; i<10; ++i){
            if(title==book[i].GetTitle() && author==book[i].GetAuthor() && isbn==book[i].GetISBN()){
            Available=true;
        }
        }
        if(Available)
        cout<<"Book is Available"<<endl;
        else
        cout<<"Book is not Available"<<endl;
    }
};


class Page{
    int PageNo;
    string Text;
    public: 
//constructor with default values
    Page(int page=0,string text=""){
        PageNo=page;
        this->Text=text;
    }
//gettres
    int GetPage(){
        return PageNo;
    }
    string GetText(){
        return Text;
    }
//setter
    void SetPageNo(int page){
        PageNo=page;
    }
    void SetText(string text){
        this->Text=text;
    }
};


class Account{
    int NoBorrowedBooks;
    int NoLostBooks;
    int NoReservedBooks;
    float Fine;
    public: 
//constructor
    Account(int borrowedcount=0, int lostcount=0, int reservedcount=0, float fine=0.0){
        NoBorrowedBooks=borrowedcount;
        NoLostBooks=lostcount;
        NoReservedBooks=reservedcount;
        Fine=fine;
    }
//getter
    int GetNoBorrowedBooks(){
        return NoBorrowedBooks;
    }
    int GetNoLostBooks(){
        return NoLostBooks;
    }
    int GetNoReservedBooks(){
        return NoReservedBooks;
    }
    int GetFine(){
        return this->Fine;
    }
//setters
    void SetNoBorrowedBooks(int borrowed){
        NoBorrowedBooks=borrowed;
    }
    void SetNoLostBooks(int lost){
        NoLostBooks=lost;
    }
    void SetNoReservedBooks(int reserved){
        NoReservedBooks=reserved;
    }
    void SetFine(float fine){
        this->Fine=fine;
    }
};


class LibraryDataBase{
//To add 10 Books to the library
    Book ListOfBooks;
    public: 
//constructor
    LibraryDataBase(Book list=Book()){}
//getter
    Book GetBook(){
        return ListOfBooks;
    }
//setter
    void SetBook(string book){
        ListOfBooks.GetTitle()=book;
    }
//Member funcitons
    void Add(){
        string title,author,isbn;
        cout<<"Enter title: ";
        getline(cin,title);
        ListOfBooks.SetTitle(title);
        cout<<"Enter Author: ";
        getline(cin,author);
        ListOfBooks.SetAuthor(author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        ListOfBooks.SetISBN(isbn);
        cout<<"Book added successfully"<<endl;
    }
    
    void Delete(){
        string title,author,isbn;
        cout<<"Enter title: ";
        getline(cin,title);
        cout<<"Enter Author: ";
        getline(cin,author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        for(int i=0; i<10; ++i){
            //If the book is deleted, set the shelf to empty
            if(title==book[i].GetTitle() && author==book[i].GetAuthor() && isbn==book[i].GetISBN()){
                ListOfBooks[i].SetTitle("");
                book[i].SetAuthor("");
                book[i].SetISBN("");
        }
        }
    }

    void Update(){
        string title,author,isbn;
        cout<<"Enter title: ";
        getline(cin,title);
        ListOfBooks.SetTitle(title);
        cout<<"Enter Author: ";
        getline(cin,author);
        ListOfBooks.SetAuthor(author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        ListOfBooks.SetISBN(isbn);
        cout<<"Book Updated successfully"<<endl;
    }
    
    void Display(){
        cout<<"Title: "<<ListOfBooks.GetTitle();
        cout<<"Author: "<<ListOfBooks.GetAuthor();
        cout<<"ISBN: "<<ListOfBooks.GetISBN();
    }

    void Search(){
        string title,author,isbn;
        cout<<"Enter title: ";
        getline(cin,title);
        cout<<"Enter Author: ";
        getline(cin,author);
        cout<<"Enter ISBN: ";
        getline(cin,isbn);
        bool Available=false;
        for(int i=0; i<10; ++i){
            if(title==book[i].GetTitle() && author==book[i].GetAuthor() && isbn==book[i].GetISBN()){
            Available=true;
        }
        }
        if(Available)
        cout<<"Book is Available"<<endl;
        else
        cout<<"Book is not Available"<<endl;
    }
};

class User{
    string Name;
    int ID;
    public: 

    User(string name="", int id=0){
        this->Name=name;
        this->ID=id;
    }

    string GetName(){
        return Name;
    }
    int GetID(){
        return ID;
    }

    void SetName(string name){
        this->Name=name;
    }
    void SetID(int id){
        this->ID=id;
    }

    void Verify(){
        if(Name==lms.GetName() && ID==lms.GetType()){
            cout<<"Account Verified";
        }
        else{
            cout<<"Account not verified";
        }
    }
    
    bool CheckAccount(){
    	string password;
		cout<<"Enter password: "<<endl;
    	getline(cin,password);
    	if(password==lms.GetPassword()){
    		return true;
		}
    	else
    	return false;
	}
	
	void GetBookInfo(){
		book.Display();
	}
};

class Staff{
	string Department;
	string Designation;
	
	public: 
	Staff(string dept="", string des=""): Department(dept), Designation(des){}
	
	string GetDept(){
		return Department;
	}
	
	string GetDesignation(){
		return Designation;
	}
	
	void SetDept(string dept){
		Department=dept;
	}
	
	void SetDesignation(string des){
		Designation=des;
	}
};	

class Student{
	string Batch;
	string Designation;

	public:
		
	Student(string bat="", string des=""): Batch(bat), Designation(des){} 
	
	string GetBatch(){
		return Batch;
	}
	
	string GetDesignation(){
		return Designation;
	}
	
	void SetBatch(string bat){
		Batch=bat;
	}
	
	void SetDesignation(string des){
		Designation=des;
	}
};

int main(){
	LibraryManagementSystem* lms=new LibraryManagementSystem;
	//librarian object
	Librarian* librarian=new Librarian;
	//librarian should first register and later login
	do{
	cout<<"Enter name of the librarian: ";
	string name,password;
	int id;
	getline(cin,name);
	librarian.SetName(name);
	cout<<"Enter id: ";
	cin>>id;
	librarian.SetId(id);
	cout<<"Enter password: ";
	cin.ignore();
	getline(cin,password);
	librarian.SetPassword(password);
	//to verify the librarian
	if(librarian.VerifyLibrarian()){
	cout<<"Verification Successfull!"<<endl;	
	}
	else{
		cout<<"Verification Failed! Retry"<<endl;
	}
	}while(!librarian.VerifyLibrarian());
	
	//Getting data for 10 books in the database
	const int size=10;
	LibraryDataBase* ldb=new LibraryDataBase[size];
	for(int i=0; i<size; i++){
		ldb.Add();
	}
	 
	Student* student=new Student[2];
	Staff* staff=new Staff;
	for(int i=0; i<2; ++i){
		lms.Register();	
	}
	for(int i=0; i<2; ++i){
		lms.Login();	
	}
	string batch1,batch2,designation1,designation2;
	for(int i=0; i<2; ++i){
		cout<<"Enter your Batch: "<<endl;
		cin>>batch;
		student.SetBatch();
	}
	return 0;
}
