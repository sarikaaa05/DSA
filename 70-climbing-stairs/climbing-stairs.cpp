class Solution {
public:
    int climbStairs(int n) {
        
        // The two smallest targets each have one sequence.
        if (n <= 1) {
            return 1;
        }
 
        // Previous values represent steps zero and one.
        int prev2 = 1;
        int prev1 = 1;
 
        // Increasing order keeps the retained states aligned.
        for (int step = 2; step <= n; step++) {
            // Both final-jump groups form the current count.
            int current = prev1 + prev2;
 
            // Left shift preserves the newest two counts.
            prev2 = prev1;
            prev1 = current;
        }
 
        // Final prev1 represents target step n.
        return prev1;
    }
};