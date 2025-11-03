#include <iostream>
using namespace std;
void Sum(int a) {
cout << a + 100 << endl;
}
void Sum(int a, int b, int c = 10) {
cout << a + b + c << endl;
}
int main() {
Sum('A');
Sum('B', 30);
Sum(20, 30, 90.5);
return 0;
}