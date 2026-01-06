#include<iostream>
#include<vector>

using namespace std;

int counteven(vector<int>v,int l,int r)
{
    int counnt=0;
    if(l==r)
    {
        if(v[l] %2==0)
        {
           return 1;
        }
        else
        {
            return 0;
        }
    }

    int mid=(l+r)/2;

   int left= counteven(v,l,mid);
   int right= counteven(v,mid+1,r);
    return left+right;


}

int main()
{
    cout<<"enter the array size: ";
    int n;
    cin>>n;
     vector<int>v(n);

     cout<<"enter your array: ";

     for(int i=0;i<n;i++)
     {
         cin>>v[i];
     }

     int m=counteven(v,0,n-1);

     cout<<"total even number: "<<m;

     return 0;
}
