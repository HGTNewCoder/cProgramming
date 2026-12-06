#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector <int>;
const ll MOD = 1000000000 + 7;

vi euclid (int x, int y);
int ex_euclid(int a, int b);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vi memory;
    int a = 137;
    int b = 59;
    memory = euclid(a, b);

    for (int i = 0; i < memory.size(); i++){
        cout << memory[i] << " ";
    }


    return 0;
}

vi euclid (int x, int y){
    /* if (b == 0) return a; */
    /* else return euclid(b, a%b); */
    vector <int> memory;
    int a = max(x,y);
    int b = min(x,y);
    memory.push_back(a);

    while (b!=0){
        int temp = a;
        a = b;
        memory.push_back(a);
        b = temp%b;
    }
    return memory;
}

/* int ex_euclid(vector <int> memory){ */
    /* return w1, w2; */
/* } */


