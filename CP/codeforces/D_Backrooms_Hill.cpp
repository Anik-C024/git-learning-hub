#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <utility>
#include <map>
#include <cmath>
using ll = long long;
using namespace std;
void swap(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}
void solve(){
    int n;
    cin >> n;
    vector<int> par(n + 1);          // par[value] = parity of its index
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            par[x] = i % 2;
        }
        bool ok = true;
        for (int v = n; v >= 2; v -= 2)  // pairs from the top
            if (par[v] == par[v - 1]) ok = false;
        cout << (ok ? "YES" : "NO") << '\n';

}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;
    cin >> tc;
    while(tc--){
        solve();
    }
    return 0;
}