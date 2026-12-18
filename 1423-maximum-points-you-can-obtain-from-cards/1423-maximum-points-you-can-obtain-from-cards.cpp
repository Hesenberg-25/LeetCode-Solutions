class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();

        int left = 0;
        int maxAns = 0;

        for(int i=0; i<k; i++){
            left+=cardPoints[i];
        }
        maxAns = left;

        int right = 0;
        for(int i=k-1; i>=0; i--){
            left = left - cardPoints[i];
            right = right + cardPoints[n - (k - i)];
            maxAns = max(maxAns, left + right);
        }
        return maxAns;
    }
};