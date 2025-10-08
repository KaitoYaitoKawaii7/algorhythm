#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solution(){
    int z = 0, m = 0;
    int n = 0;
    cin >> n;
    for (int i = 0; i < n; i++){
        int t; cin >> t;
        if (t == 0) z++;
        if (t == -1) m++;
    }
    cout << z + (m%2*2) << '\n';
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
