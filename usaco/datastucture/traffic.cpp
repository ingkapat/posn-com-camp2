#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("traffic.in","r",stdin);
    freopen("traffic.out","w",stdout);
    int n;
    cin >> n;
    vector<string> type(101);
    vector<int> a(101),b(101);
    for (int i = 0;i < n;i++){
        cin >> type[i] >> a[i] >> b[i];
    }
    int lo = 0, hi = 1000000;

    for (int i = n-1;i >= 0;i--){
        if (type[i] == "on"){
            lo-=b[i];
            hi-=a[i];
        }
        else if (type[i] == "none"){
            lo = max(lo,a[i]);
            hi = min(hi,b[i]);
        }
        else {
            lo+=a[i];
            hi+=b[i];
        }
        if (lo < 0) lo = 0;
    }
    cout << lo << " " << hi <<'\n';

    lo = 0;hi = 10000000;
    for (int i = 0;i < n;i++){
        if (type[i] == "on"){
            lo+=a[i];
            hi+=b[i];
        }
        else if (type[i] == "none"){
            lo = max(lo,a[i]);
            hi = min(hi,b[i]);
        }
        else {
            lo-=b[i];
            hi-=a[i];
        }
        if (lo < 0) lo = 0;
    }
    cout << lo << " " << hi;
    return 0;
}