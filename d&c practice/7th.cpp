#include <iostream>
#include <vector>
using namespace std;

void countSmaller(vector<int>& nums, vector<int>& result, int l, int r) {
    if(l == r)
        return;

    int mid = (l + r) / 2;

    countSmaller(nums, result, l, mid);
    countSmaller(nums, result, mid + 1, r);


    for(int i = l; i <= mid; i++) {
        for(int j = mid + 1; j <= r; j++) {
            if(nums[j] < nums[i])
                result[i]++;
        }
    }
}

int main() {
    vector<int> nums = {5,2,6,1};
    int n = nums.size();
    vector<int> result(n, 0);

    countSmaller(nums, result, 0, n - 1);

    for(int x : result)
        cout << x << " ";

    return 0;
}
