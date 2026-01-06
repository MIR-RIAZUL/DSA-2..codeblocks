#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

struct activity
{
    int start;
    int end;
};

using namespace std;

bool compare(activity &a,activity &b)
{
    return a.end<b.end;
}
void selection(vector<activity>acts,int n)
{
    sort(acts.begin(),acts.end(),compare);

    cout<<"the selected activity will be :"<<endl;

    int i=0;

    cout<<acts[i].start<<" "<<acts[i].end<<endl;

    for(int j=1;j<n;j++)
    {
        if(acts[j].start>acts[i].end)
        {
            cout<<acts[j].start<<" "<<acts[j].end<<endl;
            i=j;
        }
    }
}

int main()
{

    cout<<"enter the vector size:";
        int n;
        cin>>n;
        vector<activity>acts(n);

        cout<<"enter the element(start and end):"<<endl;
        for(int i=0;i<n;i++)
        {
           cin>>acts[i].start>>acts[i].end;
        }

        selection(acts,n);
    return 0;
}
