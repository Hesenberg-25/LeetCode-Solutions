class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        map<int, int> freq;

        for(int x : bulbs) freq[x]++;

        for (auto& [val, count] : freq){
            if(count%2 != 0) ans.push_back(val);
        }

        return ans;
    }
};