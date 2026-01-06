#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;


int findmax(vector<int>v,int l,int r)
{
    if(l==r)
    {
        return v[l];
    }
    int mid=(l+r)/2;

    int leftmax=  findmax(v,l,mid);
    int rightmax= findmax(v,mid+1,r);
    return max(leftmax,rightmax);

}

int main()
{
    cout<<"enter array size: ";
    int n;
    cin>>n;
    vector<int>v(n);

    cout<<"enter the array: ";
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }


    int maax=findmax(v,0,n-1);
    cout<<"the max number is: "<<maax;
    return 0;
}
