#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int x,n;
    
    cin >> x >> n;
    
    multiset<int>len;
    set<int>s;
    
    vector<int>arr(n);
    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    
    s.insert(0);
    s.insert(x);
    
    len.insert(x);
    
    for(int i = 0 ; i < n ; i++){
        
        s.insert(arr[i]);
        
        auto idx = s.find(arr[i]);  
        auto next = *std::next(idx); 
        auto prev = *std::prev(idx); 
        
        int prevlen = next - prev;
        auto prevlenitr = len.find(prevlen);
        len.erase(prevlenitr);
        
        len.insert(arr[i]-prev);
        len.insert(next - arr[i]);
        
        cout << *std::prev(len.end()) << endl;

        
    }
    
    return 0;
}
