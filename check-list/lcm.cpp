#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    int x,y;
    cin >> x >> y;
    cout << x*y/gcd(x,y);
    cout << lcm(x,y);
    return 0;
}