class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int m = flowers.size();
        vector<int> starts(m), ends(m);

        for (int i = 0; i < m; i++) {
            starts[i] = flowers[i][0];
            ends[i] = flowers[i][1];
        }

        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        vector<int> answer;
        answer.reserve(people.size());

        for (int t : people) {
            int started = upper_bound(starts.begin(), starts.end(), t) - starts.begin();
            int ended = lower_bound(ends.begin(), ends.end(), t) - ends.begin();
            answer.push_back(started - ended);
        }

        return answer;
    }
};