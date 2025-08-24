#include <bits/stdc++.h>
using namespace std;
long long power(long long x , long long n , long long mod) {
    if(n == 0) return 1;
    x = x % mod;
    if(n %2 == 0){
        return ( power(x,n/2 , mod) * power(x,n/2,mod) ) % mod;
        
    }
    else{
        return ( x* power(x,n/2 , mod) * power(x,n/2,mod) )%mod;
    }
    
}
int main() {
    long long mod = 1e9 + 7;
    long long n;
    cin >> n;
    
    long long ans = power(2,n,mod) % mod;
    cout << ans;
    
    return 0;
}
