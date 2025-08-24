#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<char> ans(s.length());
    map<char, int> m;

    for (char i : s) {
        m[i]++;
    }

    int odd = 0;
    char oddChar = '\0'; 
    int numOdd = 0;

    for (auto ele : m) {
        if (ele.second % 2 == 1) {
            odd++;
            numOdd += ele.second;
            oddChar = ele.first;
        }
    }

 
    if (odd > 1) {
        cout << "NO SOLUTION";
        return 0;
        
    } else {
        int start = 0;
        int end = s.length() - 1;

        for (auto &ele : m) {
            while (ele.second > 1) {
                ans[start++] = ele.first;
                ans[end--] = ele.first;
                ele.second -= 2;
            }
        }

        if (oddChar != '\0') {
            ans[start] = oddChar;
        }

        for (char c : ans) {
            cout << c;
        }
    }

    return 0;
}
