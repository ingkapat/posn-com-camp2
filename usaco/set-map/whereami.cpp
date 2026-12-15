#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("whereami.in", "r", stdin);
    freopen("whereami.out", "w", stdout);
    string s;
    int n;
    cin >> n >> s;

    for (int i = 1;i <= s.length();i++){
        set<string> check;
        int num = 0;
        for (int j = 0;j <= s.length()-i;j++){
            check.insert(s.substr(j,i));
            
        }
        if (check.size() == n-i+1){
                cout << i;
                return 0;
        }
    }
    
    return 0;
}