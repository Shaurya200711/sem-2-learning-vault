#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
int main() {
    string name;
    int age;
    cin >> name >> age;
    cout << "Hello "<< name << ", you will be " << age + 1 << " years old next year.";
    return 0;
}