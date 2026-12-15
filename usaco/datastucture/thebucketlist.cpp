#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("blist.in","r",stdin);
    freopen("blist.out","w",stdout);
    int n;
    vector<int> time(1005);
    int ans = 0;
    cin >> n;
    for (int i = 0;i < n;i++){
        int s,t,b;
        cin >> s >> t >> b;
        for (int j = s;j <= t;j++){
            time[j] += b;
            ans = max(ans,time[j]);
        }
    }
    cout << ans;
    return 0;
}