
#include<iostream>
#include<algorithm>

using namespace std;

int main()
{

    cout<<"enter the size:";
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    sort(arr,arr+n);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    int b=0;
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            b=b+arr[i];
        }

    }
    cout<<endl;
    cout<<b<<endl;
}
