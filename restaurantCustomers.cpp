#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n ; 
    cin >> n;
    
    vector<pair<int,int>>arr(2*n);

    for(int i = 0 ; i < 2*n ; i++){
        cin >> arr[i].first;
        arr[i].second = 1;
        i++;
        
        cin >> arr[i].first;
        arr[i].second = 0;
    }
    
    sort(arr.begin() , arr.end());
    int count = 0;
    int ans = 0;
    
    for(auto ele : arr){
        // cout << ele.first;
        if(ele.second == 1){
            count++;
        }
        else{
            count--;
        }
        ans = max(ans , count);
    }
    // cout << endl;
    cout << ans;
}