#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int findContentChildren(vector<int>& g, vector<int>& s)
{
    sort(g.begin(), g.end());
    sort(s.begin(), s.end());

    int i = 0; // child index
    int j = 0; // cookie index
    int count = 0;

    while (i < g.size() && j < s.size())
    {
        if (s[j] >= g[i])
        {
            count++;   // child is satisfied
            i++;       // next child
            j++;       // next cookie
        }
        else
        {
            j++;       // cookie too small
        }
    }

    return count;
}

int main()
{
    int n, m;

    cout << "Enter number of children: ";
    cin >> n;

    vector<int> g(n);
    cout << "Enter greed factors:\n";
    for (int i = 0; i < n; i++)
        cin >> g[i];

    cout << "Enter number of cookies: ";
    cin >> m;

    vector<int> s(m);
    cout << "Enter cookie sizes:\n";
    for (int i = 0; i < m; i++)
        cin >> s[i];

    cout << "Maximum content children: "
         << findContentChildren(g, s);

    return 0;
}
