#include <bits/stdc++.h>
using namespace std;

int main() {
    
    long long  n ; 
    cin >> n;
    
    long long x ; 
    cin >> x;
    
    vector<long long>arr(n);
    for(long long i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    
    sort(arr.begin() , arr.end());
    
    long long start = 0;
    long long end = n-1;
    
    long long count = 0;
    
    while(start <= end){
        if(arr[start] + arr[end] > x){
            count++;
            end--;
        }
        else{
            start++;
            end--;
            count++;
        }
    }
    
    
    cout << count;
    
    return 0;
}
