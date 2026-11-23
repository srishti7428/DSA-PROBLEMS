class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
     sort (strs.begin(), strs.end());
     string a = strs[0], b = strs.back(), ans = "";
     for (int i = 0; i < a.size() && i < b.size() && a[i] == b[i]; i++)
     ans += a[i];
     return ans; 
    }
};