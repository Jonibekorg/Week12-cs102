#include <iostream>
#include <vector>

using namespace std;

int countHillValley(const vector<int>& nums) {
    vector<int> a;
    for (int x : nums) {
        if (a.empty() || a.back() != x) {
            a.push_back(x);
        }
    }
    int count = 0;
    for (int i = 1; i + 1 < (int)a.size(); i++) {
        if ((a[i] > a[i - 1] && a[i] > a[i + 1]) || (a[i] < a[i - 1] && a[i] < a[i + 1])) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << countHillValley(nums) << "\n";
    return 0;
}

