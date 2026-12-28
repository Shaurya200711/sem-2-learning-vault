#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
void greet(string name) {
    cout << name << " " << "\n ";
}
int add(int a, int b) {
    return a + b;
}
int sqrt(int x) {
    return x*x;
}
bool iseven(int x) {
    return x %2 == 0;
}
bool isgreater(int a, int b) {
    return a>b;
}
int main() {
    string user;
    cin >> user;
    greet(user);
    greet("c++");
    int num1, num2, num3;
    cin >> num1 >> num2 >> num3;
    int sum = add(num1, num2);
    int square = sqrt(num3);
    cout << "Sum: " << sum << "\n";
    cout << "Square: " << square << "\n";
    if (iseven(num1)) {
        cout << num1 << " is even" << "\n";
    } else {
        cout << num1 << " is odd" << "\n";
    }
    if (isgreater(num1, num2)) {
        cout << num1 << " is greater than " << num2 << "\n";
    } else {
        cout << num1 << " is not greater than " << num2 << "\n";    
    }
    return 0; 
}