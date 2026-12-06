#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
const ll MOD = 1000000000 + 7;

bool check(int a[], int n) {
    vi b;
    vi c;
    for (int i = 0; i < n; i++){
        if (a[i] != i+1){
            b.push_back(a[i]);
            c.push_back(i+1);
        }
    }

    for (int i = 0; i < b.size(); i++){
        if (b[b.size() - 1 - i] != c[i]) return false;
    }
    return true;
}

void solve() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    bool c = check(a, n);
    if (c == false) cout << "NO" << endl;
    else cout << "YES" << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    /* freopen("input.txt", "r", stdin); */
    /* freopen("output.txt", "w", stdout); */

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
