#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) ll(k.size())
#define pll pair<ll, ll>

vector<vector<ll>> dp(2002, vector<ll>(2002));

int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n, m, k;
        cin >> n >> k >> m;
        //m is max element number // n is num of arrays k is total elements
        const ll MOD = 998244353;
        // vector<ll> dp(n+1);

        ll firstelement = 1; 
        for(ll i =0 ; i < n; i++){
            firstelement*=(m-i); firstelement %= MOD;
        }
        ll ans = 0;
        dp[0][0] = 1;//dp[a][b] = (1 + (m-a)) * dp[a][b-1]
        for(ll a = 1; a <= n; a++){
            dp[a][0] = 1;
            for(ll j = 1 + n; j <= k; j++){
                ll b = j - n;
                ll first = ((1+(m-a)) * dp[a][b-1]);
                first %= MOD;
                ll second = dp[a-1][b];
                dp[a][b] = (first + second) % MOD;
            }
        }
        ans = firstelement * dp[n][k - n];
        ans %= MOD;
        cout << ans << '\n';
        //m choose n
        //
    }
}