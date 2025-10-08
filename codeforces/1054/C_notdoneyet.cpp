#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//this is stupid i just wanna play game then i go to sleep la good night sleep tight :3

void Solution(){
    int n, k; cin >> n >> k;
    int same = 0;
    vector<int> nums(n);
    for (auto &g : nums){
        cin >> g;
        if (g == k) same++; 
    }
    sort(nums.begin(),nums.end());
    
    int space = 0;
    int f = 0;
    for (int i = 0; i < n; i++){
        if (nums[f] >= k) break;
        if (nums[f] != i) space++;
        while (f + 1 < n){
            if(nums[f] == nums[f+1])
            {
            f++;
            }
            else {
                break;
            }
        }
    }
    cout << max(space,same);
}

int main() {
	int n; cin >> n;
    while(n--){
        Solution();
    }
}
