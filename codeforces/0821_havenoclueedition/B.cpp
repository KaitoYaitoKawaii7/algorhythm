#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solution(){
    int n,x,y; cin >> n>>x>>y;
    if (x == 0 && y == 0 || x+y >= n)/*min(x,y) == 0 && max(x,y) <= 0*/ {cout << -1 << '\n'; return;}
    if (x != 0 && y != 0) {cout << -1 << '\n'; return;}
    int wintime = max(x,y);
    if ((n-1) % wintime != 0) {cout << -1 << '\n'; return;}
    int start = 2; //int rounds = (n-1)/wintime;
    for (int i = 1 ; i <= n-1 ; i++){
        cout << start << " ";
        if (i%wintime == 0){
            start += wintime;
        }
    }
    cout << '\n';
    
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
