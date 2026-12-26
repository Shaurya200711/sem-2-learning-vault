#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <string>
using namespace std;
bool comparestudents(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;
    }
    else {
        return a.first < b.first;
    }
    return 0;

}
int main() {
    int n;
    cin>> n;
    vector<pair<int, int>> students;
    for (int i = 0; i <n; i++) {
        int x,y;
        cin>> x>> y;
        students.push_back(make_pair(x,y));

    }
    sort(students.begin(), students.end(), comparestudents);
    for (int i = 0; i < n; i++) {
    cout << students[i].first << " " << students[i].second << "\n";
}
    return 0;
}