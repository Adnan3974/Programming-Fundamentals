/*
Adnan Ali
24i-3129
Lab11 Task-1
*/
#include <iostream>
using namespace std;
class Store{
    int id;
    string name;
    double price;
    int quantity;

public:
    // Default constructor
    Store() : id(0), name(""), price(0.0), quantity(0) {}
    // Parameterized constructor
    Store(int id, string name, double price, int quantity)
        : id(id), name(name), price(price), quantity(quantity) {}
    // Destructor
    ~Store() {
        cout << "Object Destroyed" << endl;
    }
    // Getters
    int getId() const { 
	return id; 
	}
    string getName() const { 
	return name; 
	}
    double getPrice() const { 
	return price; 
	}
    int getQuantity() const { 
	return quantity; 
	}

    // Setters for price and quantity
    void setPrice(double newPrice) { 
	price = newPrice; 
	}
    void setQuantity(int newQuantity) { 
	quantity = newQuantity; 
	}

    // Display item details
    void display() const {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
        cout <<"===================" << endl;
    }
};

// Function declarations
void display_items(Store *items, int size);
void updateItem(Store &item);
void searchItem(Store *items, int size, int searchId);

int main() {
    int size;
    cout << "Enter total number of items in the store: ";
    cin >> size;
    Store *items = new Store[size];
    // Input details for each item
    for (int i = 0; i < size; ++i) {
        int id;
        string name;
        double price;
        int quantity;

        cout << "\nEnter details for item " << i + 1 << ":" << endl;
        cout << "ID: ";
        cin >> id;
        cin.ignore();
        cout << "Name: ";
        getline(cin, name);
        cout << "Price: ";
        cin >> price;
        cout << "Quantity: ";
        cin >> quantity;
        //calling the related constructor
        items[i] = Store(id, name, price, quantity);
    }

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Display Items\n";
        cout << "2. Update item details\n";
        cout << "3. Search for items by ID\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                display_items(items, size);
                break;
            case 2: {
                int index;
                cout << "Enter item index (0 to " << size - 1 << "): ";
                cin >> index;
                //Validation for the index
                if (index >= 0 && index < size) {
                    updateItem(items[index]);
                } 
				else {
                    cout << "Invalid index!" << endl;
                }
                break;
            }
            case 3: {
                int searchId;
                cout << "Enter ID to search: ";
                cin >> searchId;
                searchItem(items, size, searchId);
                break;
            }
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);
	//Deallocating memory allocated for the Store object
    delete[] items;
    return 0;
}

// Function definitions for the given methods
void display_items(Store *items, int size) {
    cout << "\nInventory Details:"<<endl;
    for (int i = 0; i < size; ++i) {
        items[i].display();
    }
}

void updateItem(Store &item) {
    int option;
    cout << "Update 1. Price or 2. Quantity? ";
    cin >> option;

    if (option == 1) {
        double newPrice;
        cout << "Enter new price: ";
        cin >> newPrice;
        item.setPrice(newPrice);
    } 
	else if (option == 2) {
        int newQuantity;
        cout << "Enter new quantity: ";
        cin >> newQuantity;
        item.setQuantity(newQuantity);
    } 
	else {
        cout << "Invalid option!" << endl;
    }
}

void searchItem(Store *items, int size, int searchId) {
    bool found = false;
    for (int i = 0; i < size; ++i) {
        if (items[i].getId() == searchId) {
            cout << "Item found:\n";
            //calling the display member in the class
            items[i].display();
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Item not found." << endl;
    }
}