#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("shuffle.in","r",stdin);
    freopen("shuffle.out","w",stdout);
    int n;
    cin >> n;
    vector<int> pt(101);
    vector<int> id(101);
    for (int i = 1;i <= n;i++){
        cin >> pt[i];
    }
    for (int i = 1;i <= n;i++){
        cin >> id[i];
    }
    for (int i = 0;i < 3;i++){
        vector<int> temp(101);
        for (int j = 1;j <= n;j++){
            temp[j] = id[pt[j]];
        }
        id = temp;
    }
    for (int i = 1;i <= n;i++){
        cout << id[i] << "\n";
    }
    return 0;
}