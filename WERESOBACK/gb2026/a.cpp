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
        vector<int> arr(n);
        for(auto &x : arr)cin >> x;
        sort(arr.begin(), arr.end());
        set<int> s;
        int ans = 0;
        for(int i = 0; i < n; i++)s.insert(arr[i]);
        for(int i = n - 1; i >= 1; i--){
            for(int j = i - 1; j >= 0; j--){
                if(s.count(arr[i] - arr[j])){
                    ans++;
                    break;
                }
            }
        }
        cout << ans << '\n';
    }
}