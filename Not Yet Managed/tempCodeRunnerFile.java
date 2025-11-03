/*
Adnan Ali
24i-3129
SE-C
*/

#include <iostream>
using namespace std;

class Device {
public:
    void processDoc() {
        cout << "Processing document in Device" << endl;
    }
};

class Scanner : virtual public Device {
public:
    void processDoc() {
        cout << "Scanning document in Scanner" << endl;
    }
};

class Copier : virtual public Device {
public:
    void processDoc() {
        cout << "Copying document in Copier" << endl;
    }
};

class ComboDevice : public Scanner, public Copier {
public:
    void processDoc(){
        Scanner::processDoc(); // Call Scanner's version
    }
};

int main() {
    ComboDevice combo;
    combo.processDoc();
    return 0;
}