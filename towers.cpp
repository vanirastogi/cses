#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int n;
    
    cin >> n;
    
    multiset<int>s;
    
    vector<int>arr(n);
    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    
    int count = 0;
    
    for(int i = 0 ; i < n ; i++){
        s.insert(arr[i]);
        auto upper = s.upper_bound(arr[i]);
        if(upper == s.end()){
            count++;
        }
        else{
            s.erase(upper);
        }
        
    }
    cout << count;
    
    return 0;
}
