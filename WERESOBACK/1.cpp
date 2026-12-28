#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

int main(){
    int t;
    cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        vector<int> b(n);
        for(auto &x : a)cin >> x;
        for(auto &x : b)cin >> x;
        bool works = 1;
        for(int i = 0; i < n; i++){
            if(b[i] < a[i]){
                works = 0;
            }
        }
        if(!works){
            cout << "NO" << '\n';
            continue;
        }

        for(int i = 0; i < n; i++){
            bool posworks = 0;
            for(int j = i; j >=0; j--){
                if(a[j] == b[i]){
                    posworks = 1;
                } else if(b[j] < b[i] || a[j] > b[i]) {
                    break;
                }
            }
            for(int j = i; j < n; j++){
                if(a[j] == b[i]) {
                    posworks = 1;
                } else if(b[j] < b[i] || a[j] > b[i]) {
                    break;
                }
            }
            if(!posworks){
                works = false;
                break;
            }
        }
        cout << (works ? "YES" : "NO") << '\n';
    }
}