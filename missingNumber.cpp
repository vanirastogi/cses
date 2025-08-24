#include <bits/stdc++.h>
using namespace std;

int main() {
    
    long long  n;
    cin >> n;
    
    vector<int> arr(n);
    long long arrSum = 0;
    
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
        arrSum += arr[i];
    }
    
    long long sum = ((n)*(n+1))/2;
    
    cout << sum - arrSum;
    
    return 0;
}
