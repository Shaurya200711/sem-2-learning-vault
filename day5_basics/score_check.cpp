#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int getbest(int a, int b) {
    return a > b ? a : b;
}
bool ispass(int score) {
    return score >= 40;
}
void printstatus(string name, int score) {
    cout << name << " " << score << " ";
    if (ispass(score)) {
        cout << "pass" << "\n";
    }
    else {
        cout << "fail" << "\n";
    }
}
int main() {
    string name;
    int s1, s2;
    cin >> name >> s1 >> s2;
    int best = getbest(s1,s2);
    cout << "Best : " << best << "\n";
    printstatus(name,best);
}