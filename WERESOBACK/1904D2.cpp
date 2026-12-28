#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define sz(k) int(k.size())
#define pll pair<ll, ll>

int n;
vector<int> maxsegtree;
vector<int> minsegtree;

void maxbuild(vector<int> arr){
    for(int i = 0; i < n; i++){
        maxsegtree[i + n] = arr[i];
    }
    for(int i = n - 1; i > 0; i--){
        maxsegtree[i] = max(maxsegtree[2*i+1], maxsegtree[2*i]);
    }
}

void minbuild(vector<int> arr){
   for(int i = 0; i < n; i++){
        minsegtree[i + n] = arr[i];
    }
    for(int i = n - 1; i > 0; i--){
        minsegtree[i] = min(minsegtree[2*i+1], minsegtree[2*i]);
    }
}

int maxrange(int l, int r){
    int res = 0;
    r+=1;
    l += n; r += n;
    while(l < r){
        if (l&1) res = max(res, maxsegtree[l++]);
        if (r&1) res = max(res, maxsegtree[--r]);
        l /= 2;
        r /= 2;
    }
    return res;
}

int minrange(int l, int r){
    int res = 1e9+1;
    r+=1;
    l += n; r += n;
    while(l < r){
        if(l&1) res = min(res, minsegtree[l++]);
        if(r&1) res = min(res, minsegtree[--r]);
        l /= 2;
        r /= 2;
    }
    return res;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        cin >> n;
        vector<int> a(n);
        vector<int> b(n);
        maxsegtree.resize(2*n+1);
        minsegtree.resize(2*n+1);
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

        maxbuild(a); minbuild(b);
        vector<vector<int>> mpstrat(n+1, vector<int>());
        for(int i = 0; i < n; i++){
            mpstrat[a[i]].push_back(i);
        }

        // for(int i = 0; i < n; i++){
        //     cout << a[i] << ": ";
        //     for(int j = 0; j < sz(mpstrat[a[i]]); j++){
        //         cout << mpstrat[a[i]][j] << " ";
        //     }
        //     cout << '\n';
        // }
        for(int i = 0; i < n; i++){
            bool posworks = 0;
            // int mpstrat_i = *lower_bound(mpstrat[b[i]].begin(), mpstrat[b[i]].end(), i);

            if(sz(mpstrat[b[i]]) == 0){
                works = 0; break;
            }
            if(a[i] == b[i]){
                posworks = 1;
            }
            else{
                int r_i = upper_bound(mpstrat[b[i]].begin(), mpstrat[b[i]].end(), i) - mpstrat[b[i]].begin();
                if(r_i != sz(mpstrat[b[i]])) {
                    int r = mpstrat[b[i]][r_i];
                    posworks |= (maxrange(i, r) == b[i]) && (minrange(i, r) == b[i]);
                    // cout << posworks << " " << i << " " << r << " right check \n";
                    // cout << maxrange(i, r) << " " << minrange(i, r) << '\n';
                }
                if(r_i != 0){
                    int l_i = r_i-1;
                    int l = mpstrat[b[i]][l_i];
                    posworks |= (maxrange(l, i) == b[i]) && (minrange(l, i) == b[i]);
                    // cout << posworks << " " << l << " " << i << " left check \n";
                }
                if(!posworks){
                    works = false;
                    break;
                }
            }
            // posworks ^= (maxrange(l, i) == b[i]) && (minrange(l, i) == b[i]);
            // posworks ^= (maxrange(i, r) == b[i]) && (minrange(i, r) == b[i]);

            //need to make sure that within these bounds there exists no b[j] < b[i] and there exists no a[j] > b[i]
            //we can do this by checking the minimum b within [l, i] and [i, r] and checking the maximum between them and 
            //making sure taht the minimum b is b[i] for one of the other and same for maximum a. 
            //we can do this with a sparse table, but honestly I don't remember how to implement so we will do this with a segtree. 
            

            // for(int j = i; j >=0; j--){
            //     if(a[j] == b[i]){
            //         posworks = 1;
            //     } else if(b[j] < b[i] || a[j] > b[i]) {
            //         break;
            //     }
            // }
            // for(int j = i; j < n; j++){
            //     if(a[j] == b[i]) {
            //         posworks = 1;
            //     } else if(b[j] < b[i] || a[j] > b[i]) {
            //         break;
            //     }
            // }
        }
        cout << (works ? "YES" : "NO") << '\n';
    }
}