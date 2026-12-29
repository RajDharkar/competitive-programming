#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n, m, x, y;
        cin >> n >> m >> x >> y;
        if(x == n || x == 1 || y == m || y == 1){
            cout << "ALICE" << '\n';
        }
        else{
            ll tot = n * m - 4;
            cout << (tot % 2 ? "BOB" : "ALICE") << '\n';
        }
    }
}