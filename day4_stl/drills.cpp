#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
bool cmp(pair<int, int> a, pair<int, int> b) {
    return a.first > b.first;
}
int main() {
    vector<pair <int, int>> result;
    int n;
    cin>> n;
    for (int i = 0; i < n; i++) {
        int x,y;
        cin >> x >> y;
        result.push_back(make_pair(x, y));
    }
    sort(result.begin(), result.end(), cmp);
    for (int i = 0; i < n; i++) {
        cout << result[i].first << " " << result[i].second << "\n";
    }
}