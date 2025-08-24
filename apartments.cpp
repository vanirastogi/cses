#include <bits/stdc++.h>
using namespace std;


int main() {
    
    long long  n ; 
    cin >> n;
    
    long long m ; 
    cin >> m;
    
    long long k ; 
    cin >> k;
    
    vector<long long>app(n);
    for(long long i = 0 ; i < n ; i++){
        cin >> app[i];
    }
    
    vector<long long>can(m);
    for(long long i = 0 ; i < m ; i++){
        cin >> can[i];
    }
    
    sort(app.begin() , app.end());
    sort(can.begin() , can.end());
    
    long long a = 0;
    long long c = 0;
    
    long long count = 0;
    
    while(a < n && c < m){
        if( abs(app[a] - can[c]) <= k){
            count++;
            a++;
            c++;
        }
        else if(app[a] > can[c]){
            c++;
        }
        else{
            a++;
        }
    }
    
    cout << count;
    
    return 0;
}
