#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> diStringMatch(string s) {
    int n = s.size();
    int low = 0, high = n;
    vector<int> perm;

    for(char c : s) {
        if(c == 'I') {
            perm.push_back(low++);
        } else { // 'D'
            perm.push_back(high--);
        }
    }

    // Last remaining number
    perm.push_back(low); // low == high here
    return perm;
}

int main() {
    string s;
    cout << "Enter string s: ";
    cin >> s;

    vector<int> ans = diStringMatch(s);

    cout << "Permutation: ";
    for(int x : ans) cout << x << " ";
    cout << endl;

    return 0;
}
