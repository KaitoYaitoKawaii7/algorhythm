#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solution(){
    int n; cin>>n;
    vector<int> vec(n);
    for (auto &a : vec){
        cin >>a ;
    }
    sort(vec.begin(),vec.end());
    vector<int> diff;
    for (int i =0 ; i < n; i+=2){
        diff.push_back(vec[i+1] - vec[i]);
    }

    sort(diff.begin(), diff.end());
    cout << diff[diff.size()-1] << '\n';
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
