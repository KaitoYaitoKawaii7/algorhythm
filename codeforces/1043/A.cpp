#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solution(){
    int n1,n2; string a,b; cin >> n1 >> a>>n2>> b;
    string order; cin >> order;
    for (int i = 0; i < n2; i++){
        if (order[i] == 'D'){
            a = a + b[i];
        }
        else {
            a = b[i] + a;
        }
    }
    cout << a << '\n';
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
