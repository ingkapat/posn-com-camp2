#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("lostcow.in","r",stdin);
    freopen("lostcow.out","w",stdout);

    ll x,y;
    cin >> x >> y;
    ll total = 0,step = 1,dir = 1,now = x;
    while(1){
        ll next = x + step * dir;
        if ((now <= y && y <= next) || (now >= y && next <= y)){
            total += abs(y - now);
            cout << total;
            break;
        }
        total += abs(next - now);
        step *= 2;
        dir *= -1;
        now = next;
    }
    return 0;
}