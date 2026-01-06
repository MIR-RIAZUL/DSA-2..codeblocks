#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

vector<int>greedychange(vector<int>coin,int amount)
{
    sort(coin.rbegin(),coin.rend());
    vector<int>result;
    int k=0;
    while(amount>0)
    {
        if(amount>=coin[k])
        {
            result.push_back(coin[k]);
            amount=amount-coin[k];
        }
        k++;
    }
    return result;
}

int main()
{
    vector<int>coin={1,2,5,10,20,50,100,200,500,1000};
    cout<<"the existing coin is:1,2,5,10,20,50,100,200,500,1000"<<endl;
    int amount;
    cout<<"enter the amount:";
    cin>>amount;
    vector<int>coinchange=greedychange(coin,amount);

    cout<<"the coin needed:";
  int  countt=0;
    for(int v:coinchange)
    {
        cout<<v<<" ";
        countt++;
    }
    cout<<endl;
    cout<<"coin need:"<<countt<<endl;
}
