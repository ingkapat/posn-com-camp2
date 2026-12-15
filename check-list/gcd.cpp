#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    int k,x,y;
    cin >> x >> y;
    cout << gcd(x,y) << " ";
    while (y != 0){
        k = x % y;
        x = y;
        y = k;
    }
    cout << x;
    return 0;
}