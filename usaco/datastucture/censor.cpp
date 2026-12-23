#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("censor.in","r",stdin);
    freopen("censor.out","w",stdout);
    string s,t,ans;
    cin >> s;
    cin >> t;
    for (int i = 0;i < s.length();i++){
        ans+=s[i];
        if (ans.length() >= t.length()){
            if (ans.substr(ans.length()-t.length()) == t){
                ans.erase(ans.length()-t.length());
            }
        }
    }
    cout << ans;
    return 0;
}