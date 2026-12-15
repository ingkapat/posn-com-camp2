#include <bits/stdc++.h>
using namespace std;
bool prime[10000];


int main(){
    cin.tie(0)->sync_with_stdio(0);
    fill(prime,prime+10000,1);
    prime[0] = 0;
    prime[1] = 0;
    int x;
    cin >> x;
    for (int i = 2;i*i <= x;i++){
        if (prime[i]){
            for (int j = i*i;j <= x;j+=i){
                prime[j] = false;
            }
        }
    }
    for (int i = 0;i < x;i++){
        if (prime[i]) cout << i << " ";
    }
    return 0;
}