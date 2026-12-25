#include <iostream>
using namespace std;
void doubleValue(int& x) {
    x *= 2;
}
void swapValues(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}
int main() {
    int a, b;
    cin >> a >> b;
    doubleValue(a);
    swapValues(a,b);
    cout << a << " " << b << endl;
    return 0;
}