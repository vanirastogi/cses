#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int n;
    
    cin >> n;
    
    vector<int> arr(n);
    
    map<int, int> map;
    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int start = 0;
    
    int maxi = 0;
    for(int i = 0 ; i < n ; i++){
        // cheack if present in map
        if(map.find(arr[i]) != map.end() ){
            if(map[arr[i]] >= start){
                start = map[arr[i]] + 1;
            }
            
            
        }
        // update the map;
        map[arr[i]] = i;
        
        maxi = max(maxi , i - start +1);
    }
    
    cout << maxi;

    return 0;
}
