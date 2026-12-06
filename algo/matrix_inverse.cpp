#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
const ll MOD = 1000000000 + 7;

bool invertible(vector<vector<double>> &arr, int n){
    for (int j = 0; j < n; j++){ // column
        for (int i = n-1; i > j; i--){ // row
            int K = i; // index that satisfied the condition arrK][j] != 0
            if (arr[i][j] != 0){
                for (int k = i-1; i >= 0; i--){
                    if (arr[k][j] != 0) {
                        K = k;
                        break;
                    }
                }

                if (K == i) return false;

                else{
                    float coef = (-arr[i][j]) / arr[K][j]; // a + xb = 0 -> x = -a/b
                    for (int t = 0; t < n; t++){
                        arr[i][t] += coef*arr[i][t];
                    }
                }
            }
        }
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vector<vector<double>> mat (n, vector<double>(n));
    for (auto& row : mat) for (auto& x : row) cin >> x;
    bool solvable = invertible(mat, n);

    if (solvable == true) for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) cout << mat[i][j] << endl;
    else cout  << "SINGULAR" << endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
