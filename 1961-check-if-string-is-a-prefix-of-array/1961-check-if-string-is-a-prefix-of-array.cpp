class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";
        for (const string& w : words) {
            prefix += w;
            if (prefix == s) return true;
            if (prefix.size() > s.size()) return false;
        }
        return false;
    }
};