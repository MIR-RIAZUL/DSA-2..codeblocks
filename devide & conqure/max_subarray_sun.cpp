#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

int maxcrosssum(int arr[], int l, int mid, int r)
{
    int sum = 0;
    int leftsum = INT_MIN;

    for(int i = mid; i >= l; i--)
    {
        sum += arr[i];
        leftsum = max(leftsum, sum);
    }

    sum = 0;
    int rightsum = INT_MIN;

    for(int j = mid + 1; j <= r; j++)
    {
        sum += arr[j];
        rightsum = max(rightsum, sum);
    }

    return leftsum + rightsum;
}

int maxsum(int arr[], int l, int r)
{
    if(l == r)
        return arr[l];

    int mid = (l + r) / 2;

    return max({
        maxsum(arr, l, mid),
        maxsum(arr, mid + 1, r),
        maxcrosssum(arr, l, mid, r)
    });
}

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int ans = maxsum(arr, 0, n - 1);
    cout << "Maximum subarray sum: " << ans << endl;

    return 0;
}
