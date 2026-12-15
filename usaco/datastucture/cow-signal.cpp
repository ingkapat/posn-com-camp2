#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("cowsignal.in","r",stdin);
    freopen("cowsignal.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    vector<string> v(11); 
    int m,n,k;
    cin >> m >> n >> k;
    for (int i = 0 ;i < m;i++){
        cin >> v[i];
    }
    for (int row = 0;row < m;row++){
        for (int u = 0;u < k;u++){
            for (int col = 0;col < n;col++){
            for (int j = 0;j < k;j++){
                cout << v[row][col];
            }
        }
        cout << "\n";
        }
    }
    
    return 0;
}