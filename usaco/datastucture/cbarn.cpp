#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("cbarn.in","r",stdin);
    freopen("cbarn.out","w",stdout);
    int n;
    cin >> n;
    queue<int> v;
    for (int i = 0;i < n;i++){
        int temp;
        cin >> temp;
        v.push(temp);
    }
    int mx = INT_MAX;
    for (int i = 0 ;i < n;i++){
        int sum = 0;
        for (int j = 0;j < n;j++){
            sum += v.front()*j;
            v.push(v.front());
            v.pop();
        }
        v.push(v.front());
        v.pop();
        mx = min(sum,mx);
    }
    cout << mx;
    return 0;
}