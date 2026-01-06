#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

using namespace std;
struct item
{
    int value;
    int weight;
};

bool compare(item &a,item &b)
{
    double r1=(double)a.value/a.weight;
    double r2=(double)b.value/b.weight;
    return r1>r2;
}

double fractionalknapsack(vector<item>items,int capa,int n)
{
    sort(items.begin(),items.end(),compare);
    double total_value=0.0;



    for(int i=0;i<n;i++)
    {
        if(capa>=items[i].weight)
        {
            capa=capa-items[i].weight;
            total_value=total_value+items[i].value;
        }
        else
        {
            total_value=total_value+items[i].value *((double)capa/items[i].weight);
            break;
        }
    }
    return total_value;
}


int main()
{
    cout<<"enter the number of item:";
    int n;
    cin>>n;
    vector<item>items(n);
    cout<<"enter the value and weight:";
    for(int i=0;i<n;i++)
    {
        cin>>items[i].value>>items[i].weight;
    }

    cout<<"enter the knapsack capacity:";
    int capa;
    cin>>capa;

    double maxvalue=fractionalknapsack(items,capa,n);
    cout<<"max value is:"<<maxvalue<<endl;
}
