#include <iostream>
using namespace std;

int main()
{
    int n, cp;

    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter the binary array (0 for empty, 1 for planted): ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter the number of flowers to plant: ";
    cin >> cp;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == 0 && (i == 0 || arr[i-1] == 0) && (i == n-1 || arr[i+1] == 0))
        {
            arr[i] = 1;
            cp--;

            if(cp == 0)
            {
                cout << "true" << endl;
                return 0;
            }
        }
    }

    cout << "false" << endl;
    return 0;
}
