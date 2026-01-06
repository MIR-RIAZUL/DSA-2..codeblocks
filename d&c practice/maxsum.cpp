#include<iostream>
#include<algorithm>
#include<climits>

using namespace std;

int crosssum(int arr[],int l,int mid,int r)
{
    int leftsum=INT_MIN;
    int sum=0;
    for(int i=mid;i>=l;i--)
    {
        sum=sum+arr[i];
        leftsum=max(sum,leftsum);
    }

    int rightsum=INT_MIN;
     sum=0;
    for(int i=mid+1;i<=r;i++)
    {
        sum=sum+arr[i];
        rightsum=max(sum,rightsum);
    }
    return leftsum+rightsum;
}


int maxsum(int arr[],int l,int r)
{
    if(l==r)
    {
        return arr[l];
    }
    int mid=(l+r)/2;
    return max({
               maxsum(arr,l,mid),
               maxsum(arr,mid+1,r),
               crosssum(arr,l,mid,r)


               });
}


int main()
{

cout<<"enter the array size:";

int n;
cin>>n;

int arr[n];

cout<<"enter the array element:";

for(int i=0;i<n;i++)
{
    cin>>arr[i];
}

int m=maxsum(arr,0,n-1);
cout<<"continous max subarray: "<<m;
}

