#include <bits/stdc++.h>
using namespace std;

void helper(string &str, int idx, int n,set<string>& s)
{
    if (idx == n){
        s.insert(str);
        return;
    }
    
    for(int i = idx ; i < n ; i++){
        swap(str[idx],str[i]);
        helper(str,idx+1,n,s);
        swap(str[idx],str[i]);

    }
   
}
int main() {
    string str;
    cin >> str;
    set<string> s;
    
    int n = str.size();
    
    helper(str,0,n,s);
    cout << s.size() << endl;
    for(auto ele : s){
        cout << ele << endl;
    }
    
    return 0;
}
