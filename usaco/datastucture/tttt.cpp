#include <bits/stdc++.h>
using namespace std;

int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("tttt.in","r",stdin);
    freopen("tttt.out","w",stdout);
    vector<string> v(3);
    set<char> iw;
    set<pair<char,char>> tw;
    for (int i = 0;i < 3;i++){
        cin >> v[i];
    }
    set<char> s;
    s.insert(v[0][0]);
    s.insert(v[0][1]);
    s.insert(v[0][2]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][0]);
    }
    s.clear();

    s.insert(v[1][0]);
    s.insert(v[1][1]);
    s.insert(v[1][2]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[1][0]);
    }
    s.clear();

    s.insert(v[2][0]);
    s.insert(v[2][1]);
    s.insert(v[2][2]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[2][0]);
    }
    s.clear();

    s.insert(v[0][0]);
    s.insert(v[1][0]);
    s.insert(v[2][0]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][0]);
    }
    s.clear();

    s.insert(v[0][1]);
    s.insert(v[1][1]);
    s.insert(v[2][1]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][1]);
    }
    s.clear();
    
    s.insert(v[0][2]);
    s.insert(v[1][2]);
    s.insert(v[2][2]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][2]);
    }
    s.clear();

    s.insert(v[0][0]);
    s.insert(v[1][1]);
    s.insert(v[2][2]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][0]);
    }
    s.clear();

    s.insert(v[0][2]);
    s.insert(v[1][1]);
    s.insert(v[2][0]);
    if (s.size() == 2){
        auto it = s.begin();
        char a = *it;
        it++;
        char b = *it;
        tw.insert({a,b});
    }
    else if (s.size() == 1){
        iw.insert(v[0][2]);
    }
    s.clear();
    
    cout << iw.size() << "\n" << tw.size();
    return 0;
}