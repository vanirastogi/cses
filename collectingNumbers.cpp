#include <bits/stdc++.h>
using namespace std;

#define int long long 

signed main() {
    
    int n;
    
    cin >> n;
    
    vector<pair<int,int>> arr(n);
    
    for(int i = 0; i < n; i++){
        cin >> arr[i].first;
        arr[i].second = i;
    }
    
    sort(arr.begin() , arr.end());
    
    
    int round = 1;
    for(int i = 1 ; i < n ; i++){
        if(arr[i].second < arr[i-1].second){
            round++;
        }
    }
    
    cout << round;
    
    
    
    return 0;
}
