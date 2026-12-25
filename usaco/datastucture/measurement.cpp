#include <bits/stdc++.h>
using namespace std;


int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("measurement.in","r",stdin);
    freopen("measurement.out","w",stdout);
    int n;
    cin >> n;
    vector<pair<int,pair<string,int>>> v(n);
    for (int i = 0;i < n;i++){
        cin >> v[i].first >> v[i].second.first >> v[i].second.second;
    }
    sort(v.begin(),v.end());
    int ans = 0;
    map<string,int> milk;
    milk["Bessie"] = 7;
    milk["Elsie"] = 7;
    milk["Mildred"] = 7;
    for (int i = 0;i < n;i++){
        set<string> before,after;
        int mx = max({milk["Bessie"],milk["Elsie"],milk["Mildred"]});
        for (auto a:milk){
            if (a.second == mx) before.insert(a.first);
        }
        milk[v[i].second.first]+=v[i].second.second;
        mx = max({milk["Bessie"],milk["Elsie"],milk["Mildred"]});
        for (auto a:milk){
            if (a.second == mx) after.insert(a.first);
        }
        if (after != before) ans++;
    }
    cout << ans;
    return 0;
}