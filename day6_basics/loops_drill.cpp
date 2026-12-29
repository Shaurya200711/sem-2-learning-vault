#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
void printEvens(int n) {
    for (int i = 1;i <= n; i++) {
        if (i % 2 == 0) {
            cout << i << " " ;
        }

    } cout << "\n";
}
int sumEvens(int n) {
    int total = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            total += i;
        }
    }
    return total;
}
int countDigits(int n) {
    int count = 0;
    while (n > 0) {
        n /= 10;
        count++;
    }
    return count;
}
int main() {
    int limit;
    cin >> limit;
    printEvens(limit);
    cout << "Sum of even numbers: " << sumEvens(limit) << "\n";
    cout << "Number of digits in " << limit << ": " << countDigits(limit) << "\n";
    return 0;
}