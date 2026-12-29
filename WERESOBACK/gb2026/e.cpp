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
        ll n, m; cin >> n >> m;
        vector<ll> nodes(n);
        for(auto &x : nodes)cin >> x;
        vector<vector<ll>> adj(n);
        for(ll i = 0; i < m; i++){
            ll a, b;
            cin >> a >> b;
            a--;b--;
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        
        priority_queue<pll,vector<pll>,greater<pll>> pq;

        ll mx = *max_element(nodes.begin(), nodes.end());
        vector<ll> days(n, 2e18);
        for(ll i = 0; i < n; i++){
            if(nodes[i] == mx){
                pq.push({0, i});
                days[i] = 0;
            }
        }

        // vector<ll> dist(n, 2e18);
        
        while(!pq.empty()){
            pll node = pq.top(); pq.pop();
            for(auto nextto : adj[node.second]) {
                //transition ... at least the error but also like the days in between so we can use the previous node
                //and then check it with the next day which would work as long as it works previously with the thing?

                if(days[nextto] > max((mx - nodes[nextto]), 1 + node.first)){
                    days[nextto] = max((mx - nodes[nextto]), 1 + node.first);
                    pq.push({max((mx - nodes[nextto]), 1 + node.first), nextto});
                }
            }
        }
        cout << *max_element(days.begin(), days.end()) << '\n';
    }
}