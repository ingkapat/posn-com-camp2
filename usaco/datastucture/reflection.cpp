#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    int n,u,ans = 0;
    cin >> n >> u;
    vector<string> v(n);
    for (int i = 0;i < n;i++){
        cin >> v[i];
    }

    vector<vector<int>> cnt(n , vector<int>(n));
    
    for (int i = 0;i < n;i++){
        for (int j = 0;j < n;j++){
            if (v[i][j] == '#'){
                int x = min(i,n-i-1);
                int y = max(j,n-j-1);
                cnt[x][y]++;
            }
        }
    }
    
    for (int i = 0;i < n/2;i++){
        for (int j = n/2;j < n;j++){
            ans+= min(cnt[i][j],4-cnt[i][j]);
        }
    }
    cout << ans << '\n';

    for (int k = 0;k < u;k++){
        int a,b;
        cin >> a >> b;
        a--;
        b--;
        int x = min(a,n-a-1);
        int y = max(b,n-b-1);
        ans-= min(cnt[x][y],4-cnt[x][y]);
        if (v[a][b] == '.') {
            v[a][b] = '*';
            cnt[x][y]++;
        }
        else {
            v[a][b] = '.';
            cnt[x][y]--;
        }
        ans+=min(cnt[x][y],4-cnt[x][y]);
        cout << ans << '\n';
    }
    return 0;
}