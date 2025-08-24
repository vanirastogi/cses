#include <bits/stdc++.h>
using namespace std;

int main() {
    
    long long  n;
    cin >> n;
    if( n == 1){
        cout << 1;
        return 0;
    } 
    if( n <= 3){
        cout << "NO SOLUTION";
        
        return 0;
    } 
    vector<int> arr1;
    vector<int> arr2;
    
    for(int i = 1 ; i <= n ; i++){
       if(i%2 == 1){
           arr1.push_back(i);
       }
        else{
            arr2.push_back(i);
        }
    }
    
    for(int i = 0 ; i < arr2.size() ; i++){
        cout << arr2[i] << " ";
        
    }
    for(int i = 0 ; i < arr1.size() ; i++){
        cout << arr1[i] << " ";
        
    }

    
    return 0;
}
t