
#include<iostream>
#include<vector>
#include<string>

using namespace std;

int counteven(string s,int l,int r)
{
    int counnt=0;
    if(l==r)
    {
        //char ch=tolower(s[l]);
        char ch=s[l];

                if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            return 1;
        }
        else
        {
            return 0;

        }
    }

    int mid=(l+r)/2;

    int left= counteven(s,l,mid);
    int right= counteven(s,mid+1,r);
    return left+right;


}

int main()
{
    cout<<"entr your string:";
    string s;
    getline(cin, s);

    int m=counteven(s,0,s.length()-1);

    cout<<"total even number: "<<m;

    return 0;
}
