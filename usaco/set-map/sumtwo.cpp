#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);

    int n, x;
    cin >> n >> x;

    vector<pair<int,int>> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i].first;
        v[i].second = i+1;
    }

    sort(v.begin(), v.end());

    int l = 0, r = n-1;

    while(l < r){
        long long sum = (long long)v[l].first + v[r].first;

        if(sum == x){
            cout << v[l].second << " " << v[r].second;
            return 0;
        }
        else if(sum < x){
            l++;
        }
        else{
            r--;
        }
    }

    cout << "IMPOSSIBLE";
}