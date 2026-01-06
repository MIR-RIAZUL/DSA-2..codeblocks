#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int largestPerimeter(vector<int>& nums) {
    sort(nums.begin(), nums.end());   // Step 1: sort

    // Step 2: check from largest side
    for (int i = nums.size() - 1; i >= 2; i--) {
        if (nums[i-1] + nums[i-2] > nums[i]) {
            return nums[i] + nums[i-1] + nums[i-2];
        }
    }

    return 0; // no triangle possible
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> nums[i];

    cout << largestPerimeter(nums) << endl;
    return 0;
}
