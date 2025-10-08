#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<ll> s(n);
    for (ll i = 0; i < n; i++){
        cin >> s[i];
    }
    sort(s.begin(),s.end());
    cout << s[n-1] * s[n-2];
    
    return 0;
}