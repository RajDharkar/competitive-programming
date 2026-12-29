#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        int bcount = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == 'B')bcount++;
        }
        int curlength = 0;
        bool started = 0;
        int ans = bcount;
        for(int i = 0; i < n; i++){
            if(s[i] == 'R' && started){
                curlength++;
            }
            if(s[i] == 'R' && !started) {
                curlength = 1; started = 1;
            }
            if(s[i] == 'B'){
                if(curlength > 1){
                    ans += curlength / 2;
                }
                curlength = 0; started = 0;
            }
        }
        if(curlength > 1){
            ans += curlength / 2;
        }
        cout << ans << '\n';
    }
}