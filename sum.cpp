#include <bits/stdc++.h>
using namespace std;
#define int long long 

bool helper(pair<int, int> p1 , pair<int, int> p2){
    return p1.first < p2.first;
}

signed main() {
    int n , sum; 
    cin >> n >> sum;
    
    vector<pair<int,int>> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first;
        arr[i].second = i+1;
    }
    
    sort(arr.begin(), arr.end(),helper);
    
    int start = 0 ;
    int end = n-1;
    while(start < end){
        if(arr[start].first + arr[end].first > sum){
            end--;
        }
        else if(arr[start].first + arr[end].first < sum){
            start++;
        }
        else if(arr[start].first + arr[end].first == sum){
            cout << arr[start].second << " " << arr[end].second << endl;
            return 0;
        }
    }
  
    
    cout << "IMPOSSIBLE";
}
