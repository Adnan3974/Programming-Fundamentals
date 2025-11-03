#include <iostream>
using namespace std;
int main() {
    int decnum;
    cout << "Enter a decimal number: ";
    cin >> decnum;
    if (decnum == 0) {
        cout << "Binary: 0" << endl;
        return 0;
    }
    int binary = 0;
    int place = 1;  // To keep track of the place value (1, 10, 100, etc.)
    while (decnum > 0) {
        binary += (decnum % 2) * place;
        decnum = decnum / 2;
        place *= 10;  // Move to the next place value
    }
    cout << "Binary: " << binary << endl;
    return 0;
}
