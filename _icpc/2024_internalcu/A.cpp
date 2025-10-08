#include <bits/stdc++.h>

using namespace std;
using ll = long long;



//FUCKi jIIOFJOIFIOFA IOFUAIOS djoISAJD oijSAoid jdoi jsoioi
/*
void ModuloCalculate(int& main, vector<int> numerator, vector<int> demominator){
    int N = 1, D = 1;
    for (int i = 0 ; i < numerator.size();i++){
        N*=numerator[i]; N%=1000000007;
        D*=demominator[i]; D%=1000000007;
    }
    main += ((N%1000000007)*((int)pow(D,1000000005)%1000000007)%1000000007);
}*/


ll ModuloCalculate(vector<int>& nums){
    int N = 1;
    for (int i = 0 ; i < nums.size();i++){
        N*=nums[i]; N%=1000000007;
    }
    return N;
    //main += ((N%1000000007)*((int)pow(D,1000000005)%1000000007)%1000000007);
}

ll modpow(ll base, ll exp, ll mod) {
    ll result = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1)
            result = (result * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

void pairAdd(ll& main,vector<int> &a, vector<int> &b, int n, int &mainN){
    vector<int> newA, newB;
    for (int i = 0 ; i < n; i++){
        for (int j = i; j < n; j++){
            newA.push_back(a[i] * a[j]);
            newB.push_back(b[i] * b[j]);
        }
    }
    
    mainN-=2;
    //ModuloCalculate(main, newA, newB);
    main*=modpow(main,ModuloCalculate(newA),ModuloCalculate(newB));
    if (mainN >= 0){
        pairAdd(main,newA,newB,newB.size()-n,mainN);
    }
}

int main(){
    int n; cin >> n;
    vector<int> red(n),blue(n);
    for (int i = 0; i < n; i++){
        cin >> red[i] >> blue[i];
    }

    //all red
    int up = 1; int down = 1;
    for (int i = 0; i < n; i++){
        up*=red[i]; down*=(blue[i]+red[i]);
    }
    
    ll mainvalue = 0;
    vector<int> numerator, demominator;
    if (n >= 2){
        for (int i = 0; i < n; i++){
            for (int j = i; j < n; j++){
                numerator.push_back(blue[i]*blue[j]);
                demominator.push_back((blue[i]+red[i])*(blue[j]+red[j]));
            }
        }
    }
    
    
    //ModuloCalculate(mainvalue, numerator,demominator);


    n-=2;
    if (n >= 0){
        pairAdd(mainvalue,numerator,demominator,n,n);
    }
    

    /*
    for (int i = 0; i < numerator.size(); i++){
        cout << numerator[i] << " " << demominator[i] << '\n';
    }*/
    
    cout << mainvalue;
}
