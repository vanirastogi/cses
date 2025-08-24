#include <bits/stdc++.h>
using namespace std;
long long helper(vector<int> arr , long long sum1 , long long sum2 , long long idx) {
    
    if(idx < 0 ) return abs(sum1 - sum2);
  
    long long  first = helper(arr , sum1 + arr[idx] , sum2 , idx-1 );
    long long  second = helper(arr , sum1 , sum2 + arr[idx] , idx-1);
    
    return min(first , second);
    
}

int main() {
    
    int n ; 
    cin >> n;
    
    vector<int>arr(n);
    
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    cout << helper(arr,0,0,n-1);
    
    return 0;
}
