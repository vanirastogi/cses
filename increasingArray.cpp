#include <bits/stdc++.h>
using namespace std;

int main() {
    
    long long  n;
    cin >> n;
    
    vector<int> arr(n);
    long long  points = 0;
    
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    
    for(int i = 1 ; i < n ; i++){
        if(arr[i] < arr[i-1]){
            points += arr[i-1] - arr[i];
            arr[i] = arr[i-1];
        }
    }
    
    
    cout << points;
    
    return 0;
}
