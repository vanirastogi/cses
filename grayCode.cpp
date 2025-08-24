#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int rows = pow(2,n);
    int columns = n;
    vector<vector<int>>ans(rows,vector<int>(columns));
    int ones = rows;
    
    
    for(int j = 0 ; j < columns ; j++){
        ones = ones/2;
        int i = 0;
        while( i < rows){
            for(int k = 0 ; k < ones ; k++){
                ans[i][j] = 0;
                i++;
            }
            for(int k = 0 ; k < ones ; k++){
                ans[i][j] = 1;
                i++;
            }
            if(i <rows){
                for(int k = 0 ; k < ones ; k++){
                    ans[i][j] = 1;
                    i++;
                }
                for(int k = 0 ; k < ones ; k++){
                    ans[i][j] = 0;
                    i++;
                }
                
            }
            
        }
        
    }
    for(int i = 0 ; i < rows ; i++ ){
        for(int j = 0; j < columns ; j++){
            cout << ans[i][j];
        }
        cout << endl;
    }
    return 0;
}
