#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int n;
    
    cin >> n;
    vector<int>arr(n);
    
    if(n==1){
        cout << 1;
        return 0;
    }
    
    set<int>s;
    
    for(int i = 0; i < n; i++){
        s.insert(i+1);
    }
    
    auto itr = s.begin();
    itr++;
    
    while(!s.empty()){
        cout << *itr << " ";

        itr = s.erase(itr); 

        if (s.empty()) break;

        if (itr == s.end()) itr = s.begin();
        itr++;
        if (itr == s.end()) itr = s.begin(); 
        
    }
    
    return 0;
}
