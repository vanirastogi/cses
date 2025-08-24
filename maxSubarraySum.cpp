#include <bits/stdc++.h>
using namespace std;
#define int long long 



signed main() {
    int n; 
    cin >> n;
    
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
       
    }
    
    int sum = 0;
    int maxi = INT_MIN;
    for(int i = 0 ; i < n ; i++){
        sum+= arr[i];
        maxi = max(sum , maxi);
        if(sum < 0){
            sum = 0;
        }
        
    }
    cout << maxi;;
}
