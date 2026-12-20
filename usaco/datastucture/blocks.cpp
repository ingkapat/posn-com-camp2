#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("blocks.in","r",stdin);
    freopen("blocks.out","w",stdout);
    int n;
    cin >> n;
    vector<string> a(n);
    vector<string> b(n);
    vector<int> ans(26,0);
    for (int i = 0;i < n;i++){
        cin >> a[i] >> b[i];
    }
    for (int i = 0;i < n;i++){
        vector<int> tempa(26,0),tempb(26,0);
        for (char c:a[i]){
            tempa[c-'a']++;
        }
        for (char c:b[i]){
            tempb[c-'a']++;
        }
        for (int i = 0;i < 26;i++){
            ans[i]+=max(tempb[i],tempa[i]);
        }
    }
    for (int x:ans){
        cout << x << '\n';
    }
    return 0;
}