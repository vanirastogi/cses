#include <bits/stdc++.h>
using namespace std;

long long helper(long long  k){
    long long total = (k*k*(k*k-1))/2;
    long long danger = 4*(k-1)*(k-2);
    return total - danger;
    
}

int main() {
    
    long long  n;
    cin >> n;
    for(long  i = 1 ; i <= n ; i++){
        cout << helper(i) << endl;
    }
    

    
    return 0;
}
