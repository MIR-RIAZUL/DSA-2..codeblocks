#include <iostream>
using namespace std;

// count occurrences of a number in a range
int countFreq(int arr[], int left, int right, int num)
{
    int count = 0;
    for(int i = left; i <= right; i++)
    {
        if(arr[i] == num)
            count++;
    }
    return count;
}

// divide and conquer function
int majorityElement(int arr[], int left, int right)
{
    // base case: only one element
    if(left == right)
        return arr[left];

    int mid = (left + right) / 2;

    int leftMajor = majorityElement(arr, left, mid);
    int rightMajor = majorityElement(arr, mid + 1, right);

    // if both halves agree
    if(leftMajor == rightMajor)
        return leftMajor;

    // otherwise, count both
    int leftCount = countFreq(arr, left, right, leftMajor);
    int rightCount = countFreq(arr, left, right, rightMajor);

    return (leftCount > rightCount) ? leftMajor : rightMajor;
}

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int result = majorityElement(arr, 0, n - 1);
    cout << "Majority element: " << result << endl;

    return 0;
}

