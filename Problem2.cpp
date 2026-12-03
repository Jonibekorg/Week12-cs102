#include <iostream>
#include <vector>

using namespace std;

int findMiddleIndex(const vector<int>& nums) {
    int total = 0;
    for (int x : nums) {
        total += x;
    }
    int leftSum = 0;
    for (int i = 0; i< (int)nums.size(); i++){
        if (leftSum == total - leftSum - nums[i]) {
            return i;
        }
        leftSum += nums[i];
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << findMiddleIndex(nums) <<endl;
    return 0;
}

