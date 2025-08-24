#include <bits/stdc++.h>
using namespace std;


int main() {
    
    long long  n ; 
    cin >> n;
    
    vector<long long>arr(n);
    
    set<long long>s;
    
    
    for(long long i = 0 ; i < n ; i++){
        cin >> arr[i];
        s.insert(arr[i]);
    }
    
    cout << s.size();
    
    return 0;
}
