#include <bits/stdc++.h>
#include <string>
class Solution {
public:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }

    std:: string resultingString(std :: string s) {
        std :: string st = "";

        for (int i = 0; i < s.length(); i++) {
            if (!st.empty() && isConsecutive(st.back(), s[i])) {
                st.pop_back();
            }
            else {
                st.push_back(s[i]);
            }
        }

        return st;
    }
};