#include <bits/stdc++.h>
using namespace std;
#define int long long 

bool helper(pair<int, int> p1 , pair<int, int> p2){
    return p1.second < p2.second;
}

signed main() {
    int n; 
    cin >> n;
    
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    
    sort(arr.begin(), arr.end() , helper);
    int last = arr[0].second;
    int count = 1;
    for(int i = 1 ; i < n ; i++){
        if(arr[i].first >= last){
            count++;
            last = arr[i].second;
        }
        
    }
    
    cout << count;
}
