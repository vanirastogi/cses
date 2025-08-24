#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin >> n;
    

    long long M = 1000000007;
    
    vector<long long> dp(n+1); 
    dp[0] = 1;
    dp[1] = 1;
    
    for(long long i = 2 ; i < dp.size() ; i++){
        for(long long j = 1 ; j <= 6 ; j++){
            if(i-j >= 0){
                dp[i] += dp[i-j]%M;
            }
        }
        
    }    

    cout << dp[n]%M;
    
}