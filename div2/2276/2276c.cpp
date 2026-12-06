#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;

const ll MOD = 1000000000 + 7;

void solve() {
    int n;
    int k;
    cin >> n;
    cin >> k;

    int a[n];

    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) a[i] = a[i]%k;

    int cnt = 0;
    int s = 0;

    for (int l = 0; l < k+1; l++) s+= a[l];
    
    int j = k + 1;
    while (j < n){
        if (s % k == 0) cnt++;
        s += a[j];
        int i = 0;
        int m = 0;
        while (i < j - k){
            s -= a[i];
            m += a[i];
            if (s % k == 0) cnt++;
            i++;
        }
        s+=m;
        m = 0;
        j++;
    }
    cout << cnt << endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
