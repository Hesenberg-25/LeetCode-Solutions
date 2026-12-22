class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> store;  // fixed
        for (char c : s)
            store[c]++;

        int dis = store.size();
        int exe = dis - k;
        if (exe <= 0) return 0;

        vector<int> v;
        for (auto& [c, f] : store)
            v.push_back(f);

        sort(v.begin(), v.end());
        int ans = 0;
        for (int i = 0; i < exe; i++)
            ans += v[i];
        return ans;
    }
};   