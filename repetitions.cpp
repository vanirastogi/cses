#include <bits/stdc++.h>
using namespace std;

int main() {
    
    
    string arr;
    cin >> arr;
    
  
    int maxi = 1;
    int count = 1;
    
    for(int i = 1 ; i < arr.size() ; i++){
        if(arr[i] == arr[i-1]){
            count++;
        }
        else{
            count = 1;
        }
        maxi = max(maxi,count);
    }
    
    cout << maxi;
    
    return 0;
}
