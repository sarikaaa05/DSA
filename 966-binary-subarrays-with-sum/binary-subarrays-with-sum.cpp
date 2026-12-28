class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
         unordered_map<int, int> frequency;
        frequency[0] = 1; // Empty prefix before the array starts.
 
        int prefixSum = 0;
        int count = 0;
 
        for (int value : nums) {
            prefixSum += value;
            int required = prefixSum - goal;
 
            // Every matching earlier prefix forms one valid subarray.
            if (frequency.count(required)) {
                count += frequency[required];
            }
 
            frequency[prefixSum]++;
        }
 
        return count;
    }
};