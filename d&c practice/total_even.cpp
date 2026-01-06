#include<iostream>
#include<algorithm>
using namespace std;

int counteven(int arr[],int l,int r)
{
    if(l==r)
    {
        if(arr[l]%2==0)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    int mid=(l+r)/2;

    int left=counteven(arr,l,mid);
    int right=counteven(arr,mid+1,r);

    return left+right;
}

int main()
{

    cout<<"enter the array size:";
    int n;
    cin>>n;
    int arr[n];

    cout<<"enter the array:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int m=counteven(arr,0,n-1);
    cout<<m;
}
