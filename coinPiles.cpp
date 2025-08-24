#include <bits/stdc++.h>
using namespace std;

int main() {
    int t ;
    cin >> t;
    while(t--){
        long long a;
        cin >> a;
        long long b;
        cin >> b;
        if( a < b){
            swap(a,b);
        }
        if((a+b) % 3 == 0 && a <= 2*b){
            cout << "YES"<< endl;

        }
        else cout << "NO" << endl;
        
    }
    
    return 0;
}
