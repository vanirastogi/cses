#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    if ((n * (n + 1)) % 4 == 0) {
        cout << "YES" << endl;
        int idx = n;
        bool first = true;
        vector<int> f;
        int sum1 = 0;
        int sum2 = 0;
        vector<int> s;
        
        while (true) {
            if (first) {
                f.push_back(idx);
                sum1 += idx;
                idx--;
            } else {
                s.push_back(idx);
                sum2 += idx;
                idx--;
            }
            first = !first;

            if (idx > 0) {
                if (first) {
                    f.push_back(idx);
                    sum1 += idx;
                    idx--;
                    f.push_back(idx);
                    sum1 += idx;
                    idx--;
                } else {
                    s.push_back(idx);
                    sum2 += idx;
                    idx--;
                    s.push_back(idx);
                    sum2 += idx;
                    idx--;
                }
                first = !first;
            }

            if (idx > 0) {
                if (first) {
                    f.push_back(idx);
                    sum1 += idx;
                    idx--;
                } else {
                    f.push_back(idx);
                    sum2 += idx;
                    idx--;
                }
            
            }
            if(idx <= 0) break;
        }
        
        cout << s.size() << endl;
        for (int i : s) {
            cout << i << " ";
        }
        cout << endl;
        cout << f.size() << endl;
        for (int i : f) {
            cout << i << " ";
        }
        cout << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}
