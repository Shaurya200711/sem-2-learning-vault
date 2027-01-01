#include <iostream>
#include <vector>
#include <string>
using namespace std;
int sum_vector(const vector<int>& nums) {
    int total = 0;
    for (int val:nums) {
        total += val; 
        
    }
    return total;
}
int findMax(const vector<int>& nums) {
    int best = nums[0];
    for (int val:nums) {
        if (val > best) {
            best = val;
        }
    }
    return best;
}
int main() {
    int n;
    cin >> n;
    vector<int> nums;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        nums.push_back(num);
    }
    for(size_t j = 0; j < nums.size(); j++) {
        cout << nums[j] << " ";
    }cout << "\n";
    cout << "Sum: " << sum_vector(nums) << "\n";
    if (nums.size() > 0) {
    cout << "Maximum: " << findMax(nums) << "\n";
    }
    return 0;
}