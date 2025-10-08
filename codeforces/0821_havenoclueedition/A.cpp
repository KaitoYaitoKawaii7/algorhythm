#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solution(){
    int n,k; cin >> n >> k;
    ll nums[100]={};
    for (int i = 0; i < n; i++){
        ll x; cin >> x;
        nums[i%k] = max(nums[i%k],x);
    }
    ll sum = 0;
    for (int i = 0 ; i < n; i++){
        sum += nums[i];
    }
    cout << sum << '\n';
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
