#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
    int n;
    int evensum = 0;
    int possum = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x%2 == 0) {
            evensum +=x;
        
    }
        if (x > 0) {
            possum++;
        }
    }
    cout << evensum << " " << possum << endl;
    return 0;
}