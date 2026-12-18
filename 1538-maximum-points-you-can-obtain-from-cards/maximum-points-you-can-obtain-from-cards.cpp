class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int Lsum = 0, Rsum = 0, maxSum = 0;
        int n = cardPoints.size();
        for(int i = 0; i<k; i++) {
            Lsum = Lsum + cardPoints[i];
            maxSum = Lsum;
        }
        int rightIn = n-1;
        for(int i = k-1; i>=0;i--){
            Lsum = Lsum - cardPoints[i];
            Rsum = Rsum + cardPoints[rightIn];
            rightIn = rightIn - 1;
            maxSum = max(maxSum, Lsum+Rsum);
        }

        return maxSum;
        
    }
};