#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) ll(k.size())
#define pll pair<ll, ll>

vector<ll> hold(1 << 20);

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n, m;
        cin >> n >> m;
        vector<ll> a(n);
        vector<ll> b(m);
        for(auto &x : a)cin >> x;
        for(auto &x : b)cin >> x;

        sort(a.rbegin(), a.rend());
        sort(b.rbegin(), b.rend());
        // ll pans = accumulate(a.begin(), a.end(), 0LL) + accumulate(b.begin(), b.end(), 0LL);
        ll ans = -2e18;

        ll apref = 0;
        ll bpref = 0;
        ll length = min(n, m); 
        //last element matters soleley so we check for each alternate sum then add final element
        for(ll i = 0; i < length; i++){
            apref += a[i];
            bpref += b[i];
            ans = max(ans, 2 * (apref + bpref) - min(a[i], b[i]));
            if(i < n-1){
                ans = max(ans, 2*(apref + bpref) + a[i+1]);
            } if(i < m - 1){
                ans = max(ans, 2*apref + 2*bpref + b[i+1]);
            }
        }
        cout << ans << '\n';


    }
}