#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

vector<int> hold(1 << 20);

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        vector<ll> arr(n);
        for(auto &x : arr)cin >> x;
        sort(arr.begin(), arr.end());
        // int cursub = arr[0];
        // int ans = cursub;
        // for(int i = 1; i < k; i++){
        //     cursub ^= arr[i];
        // }
        // for(int i = 1; i + k < n; i++){
        //     cursub ^= arr[i];
        //     cursub ^= arr[i+k];
        //     ans = min(cursub, ans);

        // }
        // cout << ans << '\n';

        int xorsum = 0;
        int save = 0;
        bool works = 1;

        for(int i = 20; i >= 0; i--){
            int check= 1 << i;
            check |= save;
            bool works = 0;
            
            for(int i = 0; i < n; i++){
                if(hold[check & arr[i]] + 1 >= k)
                    works = 1;
                hold[check & arr[i]]++;
            } 

            // for(int i = 1; i + k < n; i++){
            for(int i = 0; i < n; i++)hold[check & arr[i]] = 0;

            if(works)save = check;
            else{
                xorsum |= (1<<i); 
            }
        }
        cout << xorsum << '\n';
    }
}


