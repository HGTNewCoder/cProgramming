#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector <int>;

const ll MOD = 1000000000 + 7;

vi lps(string s){
    vi pi;
    int n = s.size();

    if (n == 0) return pi;
    for (int i = 0; i < n; i++) pi.push_back(0);

    int j = 0;
    for (int i = 1; i < n; i++){

        while (s[i] != s[j] && j > 0){
            j = pi[j-1];
        }

        if (j == 0) pi[i] = 0;
        if (s[i] == s[j]){
            pi[i] = j + 1;
            j++;
        }
    }
    return pi;
}


void solve(string t, string s) {
    vi pi = lps(s);
    int i = 0;
    int j = 0;
    int k = -1;

    while (i < t.size()){
        if (t[i] == s[j]){
            i++;
            j++;
        }
        else if (t[i] != s[j] && j > 0) j = pi[j-1];
        else i++;

        if (j == s.size()){
            k = i - s.size();
            break;
        }
    }
    cout << k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string t = "mississippi";
    string s = "issip";

    solve(t, s);
    cout << endl;
    return 0;
}
