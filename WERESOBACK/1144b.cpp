#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

const ll LL_MAX = 2e18+1;

int main(){
    int t;
    cin >> t;
    while(t--){
        ll n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        ll t1 = LL_MAX;
        ll t2 = LL_MAX;
        bool t1changed = 0;
        bool t2changed = 0;
        if(n - l1 - 1 < 0){
            t1 = 1;
            t1changed = 1;
        }
        if(m + l1 - l2 - 1 < 0){
            t2 = 1;
            t2changed = 1;
        }


        if((l1 > l2) && !t1changed){
            if((l2 - l1 - 1) != 0)
                t1 = abs((n + 1) / (l2 - l1 - 1));
        } 
        if((l2 > l1) && !t2changed){
            if((l1 - l2 - 1) != 0)
                t2 = abs((m + 1) / (l1 - l2 - 1));
        } 

        if(l1 == l2){
            t1 = n - l1 + 1;
            t2 = m + 1;
        }

        if(t1 <= t2){
            cout << "Cat\n";
        }
        if(t1 > t2){
            cout << "Fish\n";
        }
    }
}