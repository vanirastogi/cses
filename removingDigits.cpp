#include <bits/stdc++.h>
using namespace std;

int helper(int n , vector<int>& dp ){
    if(n == 0) {
        dp[n] = 0;
        return 0;
    }
    if(n/10 == 0){
        dp[n] = 1;
        return 1;
    }
    if(dp[n] != -1) return dp[n];
    int mini = INT_MAX;
    int original = n;
    while(n > 0){
        int digit = n % 10;
        n = n/10;
        if(digit == 0) continue;
        mini = min(mini,helper(original-digit,dp));
        
        
    }
    dp[original] = mini + 1;
    return mini + 1;
}
int main() {
    int n ; 
    cin >> n;
    
    vector<int> dp(n+1,-1);
    
    cout << helper(n,dp); 
}