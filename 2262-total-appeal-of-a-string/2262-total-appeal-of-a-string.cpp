class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> lastIdx(26, -1);

        long long ans = 0;
        for(int i=0; i<n; i++){
            int ch = s[i]-'a';
            long long leftSide = i - lastIdx[ch];
            long long rightSide = n - i;
            ans = ans + (leftSide * rightSide);
            lastIdx[ch] = i;
        }

        return ans;
    }
};