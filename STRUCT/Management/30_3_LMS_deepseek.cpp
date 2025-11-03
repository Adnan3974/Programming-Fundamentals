#include<iostream>
#include<fstream>
#include<string>
using namespace std;

struct Book{
    int bookID;
    string title;
    string author;
    long ISBN;
    string publicationYear;
    bool isAvailable;
// Pointer to patron who currently has it checked out
    string* ptr=nullptr;
// Member functions
    void checkOut(Patron* p){

    }
    void returnBook(){

    }
    void displayInfo(){

    }
    void saveToFile(){

    }
    void loadFromFile(){

    }

}; 

struct Patron{
    int patronID;
    string name;
    string email;
    int maxBooksAllowed;
    
    Patron(int maxbooks=5){
    // Default max 5 books allowed
        maxBooksAllowed=maxbooks;
    }

    Patron(){
    // Default constructor
    }

    // Array of Book Pointers
    Book** currentlyBorrowed=new Book*[];
    int totalBoooksCheckedOut;

    // Member functions
    void borrowBook(Book* b){

    }
    void returnBook(Book* b){

    }
    void displayInfo(){

    }
    void saveToFile(){

    }
    void loadFromFile(ifstream&, Book* []){

    }
};

struct Library{
    Book book[];
    Patron patron[];
    int bookCount;
    int patronCount;

// Member functions
    void addBook(){

    }
    void addPatron(){

    }
    void checkOutBook(){

    }
    void returnBook(){

    }
    void searchBook(){

    }
    void searchPatron(){

    }
    void saveAllData(){

    }
    void loadAllData(){

    }
    void generateReport(){
        
    }
};

int main(){

    return 0;
}