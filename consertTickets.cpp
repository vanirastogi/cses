#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int n, m;
    
    cin >> n >> m;
    
    vector<int> a(n), b(m);
    multiset<int> s;
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
        s.insert(a[i]);
    }
    
    for(int i = 0; i < n; i++){
        cin >> b[i];
    }
    
    for(auto ele : b){
        auto upper = s.upper_bound(ele);
        
        if(upper == s.begin()){
            cout << -1 << endl;
        }
        else{
            upper--;
            cout << *upper << endl;
            s.erase(upper);
        }
    }
    
    return 0;
}
