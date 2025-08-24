#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int a , b;
    cin >> a ;
    cin >> b;
    
    vector<vector<int>> dp(a+1 , vector<int>(b+1,1e9));
    
    for(int i = 0 ; i <= a ; i++){
        for(int j = 0 ; j <= b ; j++){
            if(i == j ){
                dp[i][j] = 0;
            }
            
             // cutting vertically 
            for(int k = 1 ; k < j; k++){
                dp[i][j] = min(dp[i][j] , dp[i][k] + dp[i][j-k] + 1);
            }

            // horozontal
            for(int k = 1 ; k < i; k++){
                dp[i][j] = min(dp[i][j] , dp[k][j] + dp[i-k][j] + 1);
            }
        }
       
    }
    
    cout <<  dp[a][b];
    
    return 0;
}
