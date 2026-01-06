#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

using namespace std;


int longestpalindrome(string s)
{
    int freq[128]={0};

    for(char c:s)
    {
       freq[c]++;

    }
    int length=0;
    for(int i=0;i<128;i++)
    {

    if(freq[i]>=2)
    {
        length+=(freq[i]/2)*2;

    }
    }
    if(length<s.length())
    {
        length++;
    }
    return length;

}


int main()
{
    cout<<"enter string:";
    string s;
    cin>>s;

    cout<<longestpalindrome(s);
}
