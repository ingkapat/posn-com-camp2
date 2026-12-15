#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("speeding.in","r",stdin);
    freopen("speeding.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n,m,max=0;
    vector<int> v(101);
    cin >> n >> m;
    int count = 1;
    for (int i = 0;i < n;i++){
        int x,y;
        cin >> x >> y;
        while (x > 0){
            v[count] = y;
            count++;
            x--;
        }
    }
    count = 1;
    for (int i = 0;i < m;i++){
        int x,y;
        cin >> x >> y;
        while (x > 0){
            v[count] = y-v[count];
            if (v[count] > max){
                max = v[count];
            }
            count++;
            x--;
        }
    }
    cout << max;
    return 0;
}