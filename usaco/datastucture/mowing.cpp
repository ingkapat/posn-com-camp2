#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("mowing.in","r",stdin);
    freopen("mowing.out","w",stdout);
    int n;
    int x = 0,y = 0,t = 0,ans = INT_MAX;
    bool check = true;
    map<pair<int,int>,int> visited;
    visited[{x,y}] = 0;
    cin >> n;
    for (int i = 0;i < n;i++){
        char type;
        int num;
        cin >> type >> num;
        for (int j = 0;j < num;j++){
            if (type == 'N') y++;
            else if (type == 'S') y--;
            else if (type == 'E') x++;
            else if (type == 'W') x--;

            t++;
            
            if (visited.count({x,y})){
                ans = min(ans,t-visited[{x,y}]);
                check = false;
            }

            visited[{x,y}] = t;
        }
    }

    if (check){
        cout << "-1";
        return 0;
    }
    cout << ans;
    return 0;

}