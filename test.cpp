#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
const ll MOD = 1000000000 + 7;

void Function1(const int *list1, int *list2){
    *list2 += *list1;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a[5] = {3, 4, 5, 6, 7};
    int b[5] = {1, 2, 3, 4, 5};
    Function1(a, b);
    double arr[10] = {1.2, 3.5, -4.5, 9.1, 1.0, 1.0, 1.0};
    double *ptr = arr;
    cout << *(++ptr+4);
}
